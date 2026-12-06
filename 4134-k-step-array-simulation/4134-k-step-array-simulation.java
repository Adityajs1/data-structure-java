class Solution {
    public int[] simulateArray(int[] nums, int k) {
        int n = nums.length;
        for (int step = 0; step < k; step++) {
            int[] updated = nums.clone();
            for (int i = 0; i < n; i++) {
                // Compare with left neighbor
                if (i > 0 && nums[i] > nums[i - 1]) {
                    updated[i]++;
                }
                // Compare with right neighbor
                if (i < n - 1 && nums[i] <= nums[i + 1]) {
                    updated[i]--;
                }
            }
            // Apply all updates simultaneously
            nums = updated;
        }

        return nums;
    }
}