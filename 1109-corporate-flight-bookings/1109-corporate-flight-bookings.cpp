class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> ans(n, 0);
        for (auto triplet : bookings) {
            for (int i = triplet[0] - 1; i < triplet[1]; i++) {
                ans[i] += triplet[2];
            }
        }
        return ans;
    }
};