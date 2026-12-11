import java.util.Scanner;

public class Main {
    public static int maxStreak(int[] arr) {
        int cur = 0, best = 0;
        for (int x : arr) {
            if (x > 0) {
                cur++;
                if (cur > best) best = cur;
            } else {
                cur = 0;
            }
        }
        return best;
    }

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        int t = scanner.nextInt();

        while (t-- > 0) {
            int n = scanner.nextInt();
            int[] a = new int[n];
            int[] b = new int[n];

            for (int i = 0; i < n; i++) a[i] = scanner.nextInt();
            for (int i = 0; i < n; i++) b[i] = scanner.nextInt();

            int omMax = maxStreak(a);
            int addyMax = maxStreak(b);

            if (omMax > addyMax) {
                System.out.println("OM");
            } else if (addyMax > omMax) {
                System.out.println("ADDY");
            } else {
                System.out.println("DRAW");
            }
        }
    }
}