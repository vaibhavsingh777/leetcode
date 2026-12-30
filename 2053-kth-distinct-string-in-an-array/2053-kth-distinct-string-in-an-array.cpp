class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mp;

        for (auto element : arr) {
            mp[element]++;
        }
        for (auto element1 : arr) {
            if (mp[element1] == 1)
                k--;
            if (k == 0)
                return element1;
        }
        return "";
    }
};