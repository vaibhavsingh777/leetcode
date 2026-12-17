class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        int n = nums.size(), ans = 0, currStreak = 0;

        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) {
                currStreak++;
                ans += currStreak;
            } else {
                currStreak = 0;
            }
        }
        return ans;
    }
};