class Solution {
public:
    int maxDepth(string s) {
        stack<char> st;
        int counter =0,maxi = 0;
        for(char x : s){
            if(x == '('){
                st.push(')');
                counter++;
                maxi = max(maxi, counter);
            }
            if(x == ')'){
                st.pop();
                counter--;
            }
        }
        return maxi;
    }
};