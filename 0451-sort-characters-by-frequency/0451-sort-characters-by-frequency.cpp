class Solution {
public:
    string frequencySort(string s) {
        int n = s.size();
        vector<vector<char>> bucket(n + 1);
        unordered_map<char, int> mp;
        string ans;

        for (char x : s) {
            mp[x]++;
        }
        for (auto pair : mp) {
            bucket[pair.second].push_back(pair.first);
        }

        for (int i = n; i > 0; i--) {
            for (char c : bucket[i]) {
                ans.append(i, c);
            }
        }
        return ans;
    }
};