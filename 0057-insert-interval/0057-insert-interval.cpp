class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        intervals.push_back(newInterval);
        vector<vector<int>> ans;
        sort(intervals.begin(), intervals.end());

        for(auto p : intervals){
            if(ans.empty() || ans.back()[1] < p[0]){
                ans.push_back(p);
            }
            else{
                ans.back()[1] = max(p[1], ans.back()[1]);
            }
        }
        return ans;
    }
};