class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans(101, 0);
        vector<int> res;

        for (int i = 0; i < bulbs.size(); i++) {
            ans[bulbs[i]]++;
        }

        for (int j = 0; j < 101; j++) {
            if (ans[j] % 2 == 1)
                res.push_back(j);
        }
        return res;
    }
};