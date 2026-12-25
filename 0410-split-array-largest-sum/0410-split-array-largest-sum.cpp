class Solution {
public:
    int countPieces(vector<int>& nums, int limit) {
        int pieces = 1, current = 0;
        for (int x : nums) {
            if (current + x > limit) {
                pieces++;
                current = x;
            } else {
                current += x;
            }
        }
        return pieces;
    }
    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        int low = 0, high = 0;
        for (int x : nums) {
            low = max(low, x);
            high += x;
        }

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (countPieces(nums, mid) <= k)
                high = mid - 1;
            else
                low = mid + 1;
        }
        return low;
    }
};