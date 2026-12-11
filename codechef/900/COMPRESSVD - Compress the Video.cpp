import java.util.*;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int t = sc.nextInt();

        while (t-- > 0) {
            int n = sc.nextInt();
            int count = 1; // first frame is always kept
            int prev = sc.nextInt();

            for (int i = 1; i < n; i++) {
                int curr = sc.nextInt();
                if (curr != prev) {
                    count++;
                    prev = curr;
                }
            }

            System.out.println(count);
        }
    }
}