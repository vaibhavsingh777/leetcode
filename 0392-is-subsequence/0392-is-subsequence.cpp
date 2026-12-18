class Solution {
public:
    bool isSubsequence(string s, string t) {
        stack<char> st;
        for (int i = s.size() - 1; i >= 0; i--) {
            st.push(s[i]);
        }
        for (int j = 0; j < t.size(); j++) {
            if(!st.empty() && t[j] == st.top()){
                st.pop();
            }
        }
        return st.empty();
    }
};