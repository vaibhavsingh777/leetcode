class Solution {
void dfs(int r, int c, int origcolor, int newcolor, vector<vector<int>>& image){
int m = image.size();
int n = image[0].size();
if(r < 0 || r >= m || c < 0 || c >= n || image[r][c] != origcolor){
    return;
}

image[r][c] = newcolor;

dfs(r-1, c, origcolor, newcolor, image);
dfs(r+1, c, origcolor, newcolor, image);
dfs(r, c-1, origcolor, newcolor, image);
dfs(r, c+1, origcolor, newcolor, image);
}
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        if(image[sr][sc] == color) return image;
        int origcolor = image[sr][sc];
        dfs(sr, sc, origcolor, color, image);
        return image;
    }
};