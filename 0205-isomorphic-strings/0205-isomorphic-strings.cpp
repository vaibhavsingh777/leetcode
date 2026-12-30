class Solution {
public:
    bool isIsomorphic(string s, string t) {
        unordered_map<char, char> mp;
        unordered_map<char, char> mprev;

        for(int i = 0; i < s.size(); i++){
            if(mp.count(s[i]) && mp[s[i]] != t[i]) return false;
            if (mprev.count(t[i]) && mprev[t[i]] != s[i]) return false;
            mp[s[i]] = t[i];
            mprev[t[i]] = s[i];
        }
        return true;
    }
};