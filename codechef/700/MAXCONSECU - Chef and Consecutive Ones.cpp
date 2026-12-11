public static int findMaxConsecutiveOnes(int[] nums) {
    int current = 0;
    int best = 0;

    for (int x : nums) {
        if (x == 1) {
            current++;
            if (current > best) {
                best = current;
            }
        } else {
            current = 0;
        }
    }

    return best;
}
