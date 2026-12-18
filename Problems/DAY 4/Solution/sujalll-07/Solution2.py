# Problem: Room Allocation

# Thought Process:
# Store each customer's arrival day, departure day,
# and original index.
# Sort customers according to their arrival days.
# Maintain a min heap containing departure days and
# their corresponding room numbers.
# Reuse the earliest available room if its departure
# day is strictly smaller than the current arrival day.
# Otherwise, allocate a new room.
# Store room assignments in the original input order.

# Time Complexity: O(n log n).
# Space Complexity: O(n).

# Optimizations:
# Use a min heap to find the earliest available room.
# Avoid checking every previously allocated room.
# Use buffered input for faster execution.

# Potential Mistakes:
# Using <= instead of < when checking room availability.
# Forgetting the original customer order after sorting.
# Allocating unnecessary rooms.
# Not updating the departure day when reusing a room.

# Learnings:
# Priority queues efficiently manage resource allocation.
# Sorting combined with greedy selection minimizes
# the number of required resources.

import sys
import heapq

input = sys.stdin.buffer.readline

n = int(input())

customers = []

for i in range(n):
    a, b = map(int, input().split())
    customers.append((a, b, i))

customers.sort()

heap = []
rooms = 0
result = [0] * n

for arrival, departure, index in customers:

    if heap and heap[0][0] < arrival:
        _, room = heap[0]
        heapq.heapreplace(heap, (departure, room))

    else:
        rooms += 1
        room = rooms
        heapq.heappush(heap, (departure, room))

    result[index] = room

print(rooms)
print(*result)