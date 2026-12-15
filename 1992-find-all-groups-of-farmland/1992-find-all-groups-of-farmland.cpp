class Solution {
    void dfs(int i, int j, vector<vector<int>>& land, vector<vector<bool>>& vis,
             vector<int>& temp) {
        // bounds check, base cases, recursive calls, updates to temp
        int m = land.size(), n = land[0].size();
        if (i >= m || j >= n || i < 0 || j < 0 || vis[i][j] == true ||
            land[i][j] == 0)
            return;

        vis[i][j] = true;
        temp[2] = max(temp[2], i);
        temp[3] = max(temp[3], j);
        dfs(i - 1, j, land, vis, temp);
        dfs(i + 1, j, land, vis, temp);
        dfs(i, j - 1, land, vis, temp);
        dfs(i, j + 1, land, vis, temp);
    }

public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> ans;
        vector<int> temp(4, 0);
        vector<vector<bool>> vis(m, vector<bool>(n, false));
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (land[i][j] == 1 && !vis[i][j]) {
                    vector<int> temp(4, 0);
                    temp[0] = i;
                    temp[1] = j;
                    temp[2] = i;
                    temp[3] = j;
                    dfs(i, j, land, vis, temp);
                    ans.push_back(temp);
                }
            }
        }
        return ans;
    }
};