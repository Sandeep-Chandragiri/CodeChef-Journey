import java.util.*;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int t = sc.nextInt();

        while (t-- > 0) {
            int n = sc.nextInt();
            int sum = 0;
            int minVal = Integer.MAX_VALUE;

            for (int i = 0; i < n; i++) {
                int x = sc.nextInt();
                sum += x;
                if (x < minVal) {
                    minVal = x;
                }
            }

            System.out.println(sum - minVal);
        }
    }
}