class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;

        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]]++;
        }
        priority_queue<pair<int, int>> pq;
        for(auto it : mp){
            pq.push({it.second, it.first});
        }
        vector<int> result;

        for(int i = 0; i < k; i++){
            auto top = pq.top(); pq.pop();
            result.emplace_back(top.second);
        }
        return result;
    }
};