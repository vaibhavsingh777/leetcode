class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        int n = stones.size();

        for (int i = 0; i < n - 1; i++) {
            sort(stones.rbegin(), stones.rend());
            stones[0] -= stones[1]; 
            stones[1] = 0;
        }
        return stones[0];
    }
};