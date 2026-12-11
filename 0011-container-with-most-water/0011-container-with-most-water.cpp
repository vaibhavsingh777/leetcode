class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0, n = height.size(), right = n - 1, maxi = 0, water = 0;

        while(left < right){
           if(height[left] < height[right]){
            water = (right - left) * height[left];
            left++;
            maxi = max(maxi, water);
           }
           else{
            water = (right - left) * height[right];
            right--;
            maxi = max(maxi, water);
           }
        }
        return maxi;
    }
};