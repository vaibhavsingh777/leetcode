class Solution {
public:
    int myAtoi(string s) {
        int n = s.size(), i = 0, sign = 1, num = 0;

        while(i < n && s[i] == ' ') i++;

        if(i < n && (s[i] == '+' || s[i] == '-')){
            sign = (s[i++]=='-') ? -1 : 1;
        }

        while(i < n && isdigit(s[i])){
            int d = s[i++] - '0';
            if(num >(INT_MAX-d)/10){
                return sign == 1 ? INT_MAX : INT_MIN;
            }
            num = num * 10 + d;
        }
        return sign * num;
    }
};