/*
Time Complexity: O(nlog n)
Space Complexity: O(n)

Each customer is stored with their arrival day, departure day, and original index, then sorted by arrival day (breaking ties by departure day) 
so overlaps are resolved in order. A min-heap of Room objects tracks active bookings ordered by earliest departure day, with room ID as a tie-breaker. 
For each customer, if the heap top's departure day is strictly earlier than the arrival day, that room is reused and updated with the new departure day.
Otherwise, a new room number is incremented and pushed into the heap. Assignments are saved into ans[c.idx] so the final line preserves the original input order.
*/

import java.io.*;
import java.util.*;

public class Main
{
    static class Customer
    {
        int a, b, idx;

        Customer(int a, int b, int idx)
        {
            this.a = a; // Arrival day
            this.b = b; // Departure day
            this.idx = idx; // Original input index
        }
    }

    static class Room implements Comparable<Room>
    {
        int endDay, roomId;

        Room(int endDay, int roomId)
        {
            this.endDay = endDay; // Day the room becomes occupied until
            this.roomId = roomId; // 1-based room number
        }

        @Override
        public int compareTo(Room other)
        {
            if (this.endDay != other.endDay)
            {
                return Integer.compare(this.endDay, other.endDay); // Earliest departure first
            }
            return Integer.compare(this.roomId, other.roomId); // Tie-break by smaller room ID
        }
    }

    public static void main(String[] args) throws Exception
    {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        int n = Integer.parseInt(st.nextToken());

        Customer[] customers = new Customer[n]; // Stores all intervals with their original positions
        for (int i = 0; i < n; i++)
        {
            st = new StringTokenizer(br.readLine());
            int a = Integer.parseInt(st.nextToken());
            int b = Integer.parseInt(st.nextToken());
            customers[i] = new Customer(a, b, i);
        }

        Arrays.sort(customers, (x, y) ->
        {
            if (x.a != y.a)
            {
                return Integer.compare(x.a, y.a); // Process arrivals in chronological order
            }
            return Integer.compare(x.b, y.b); // Shorter stays first on same arrival day
        });

        PriorityQueue<Room> pq = new PriorityQueue<>(); // Min-heap of active rooms by departure day
        int[] ans = new int[n]; // Room assigned to each customer in original order
        int rooms = 0; // Total rooms opened so far

        for (Customer c : customers)
        {
            if (!pq.isEmpty() && pq.peek().endDay < c.a)
            {
                Room freeRoom = pq.poll(); // Reuse the room that frees up strictly before c.a
                ans[c.idx] = freeRoom.roomId;
                freeRoom.endDay = c.b; // Update departure day for the new guest
                pq.add(freeRoom);
            }
            else
            {
                rooms++; // No room is free yet, so allocate a new room
                ans[c.idx] = rooms;
                pq.add(new Room(c.b, rooms));
            }
        }

        StringBuilder out = new StringBuilder();
        out.append(rooms).append('\n');
        for (int i = 0; i < n; i++)
        {
            if (i > 0)
            {
                out.append(' ');
            }
            out.append(ans[i]);
        }
        out.append('\n');
        System.out.print(out.toString());
    }
}
