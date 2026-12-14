class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n, 1);
        int presum = 1;
        int postsum = 1;

        for (int i = 0; i < n; i++) {
            ans[i] *= presum;
            presum *= nums[i];
        }

        for (int i = n - 1; i >= 0; i--) {
            ans[i] *= postsum;
            postsum *= nums[i];
        }
        return ans;
    }
};