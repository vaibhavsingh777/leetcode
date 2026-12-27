class Solution {
public:
    string trafficSignal(int timer) {
        string ans;
        if (timer == 0)
            ans = "Green";
        else if (timer == 30)
            ans = "Orange";
        else if (timer <= 90 && timer > 30)
            ans = "Red";
        else
            ans = "Invalid";
        return ans;
    }
};