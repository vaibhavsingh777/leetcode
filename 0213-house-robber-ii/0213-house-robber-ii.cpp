class Solution {
public:
    int rob(vector<int>& nums, int start, int end) {
        if (start == end) return nums[start];
        int n = nums.size();
        vector<int> dp(n, 0);
        dp[start] = nums[start];
        dp[start + 1] = max(nums[start], nums[start + 1]);

        for (int i = start + 2; i <= end; i++) {
            dp[i] = max(dp[i - 2] + nums[i], dp[i - 1]);
        }
        return dp[end];
    }

    int rob(vector<int>& nums) {
        int n = nums.size();
        if (n == 0)
            return 0;
        if (n == 1)
            return nums[0];
        else
            return max(rob(nums, 0, n - 2), rob(nums, 1, n - 1));
    }
};