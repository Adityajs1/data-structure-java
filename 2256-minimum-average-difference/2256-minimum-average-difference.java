class Solution {
    public int minimumAverageDifference(int[] nums) {
        int n = nums.length;
        long totalSum = 0;

        for (int num : nums) {
            totalSum += num;
        }

        long leftSum = 0;
        long minDiff = Long.MAX_VALUE;
        int answer = 0;

        for (int i = 0; i < n; i++) {
            leftSum += nums[i];

            // Average of first i + 1 elements
            long leftAvg = leftSum / (i + 1);

            // Average of remaining elements
            long rightAvg = 0;
            int rightCount = n - i - 1;

            if (rightCount > 0) {
                long rightSum = totalSum - leftSum;
                rightAvg = rightSum / rightCount;
            }

            long diff = Math.abs(leftAvg - rightAvg);

            // Strictly less preserves the smallest index in a tie
            if (diff < minDiff) {
                minDiff = diff;
                answer = i;
            }
        }

        return answer;
    }
}