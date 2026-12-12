class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int pivot = -1;
        int n = nums.size();

        //find the pivot starting from right most end
        for(int i = n-2; i >=0; i--){
            if(nums[i] < nums[i+1]){
                pivot = i;
                break;
            }
        }
        //swap it with least number greater than it starting from right
       if(pivot != -1){
        for(int j = n-1; j > pivot; j--){
            if(nums[j] > nums[pivot]){
                swap(nums[j], nums[pivot]);
                break;
            }
        }
       }
        //reverse the entire array after pivot
        reverse(nums.begin() + pivot + 1, nums.end());
    }
};