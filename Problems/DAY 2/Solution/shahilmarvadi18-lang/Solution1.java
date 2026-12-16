
import java.util.Arrays;
import java.util.Scanner;

class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();
        int l = sc.nextInt();

        int[] a = new int[n];

        for (int i = 0; i < n; i++) {
            a[i] = sc.nextInt();
        }

        Arrays.sort(a);

        double ans = Math.max(a[0], l - a[n - 1]);

        for (int i = 1; i < n; i++) {
            double gap = (a[i] - a[i - 1]) / 2.0;
            ans = Math.max(ans, gap);
        }

        System.out.printf("%.10f%n", ans);

        sc.close();
    }
}
