class Solution {
public:
    void dfs(int r, int c, vector<vector<int>>& grid, int& area) {
        int m = grid.size(), n = grid[0].size();
        if (r < 0 || c < 0 || r >= m || c >= n || grid[r][c] != 1)
            return;

        grid[r][c] = 0;
        area++;
        int dx[] = {1, -1, 0, 0};
        int dy[] = {0, 0, 1, -1};

        for (int d = 0; d < 4; d++) {
            int nx = r + dx[d], ny = c + dy[d];
            dfs(nx, ny, grid, area);
        }
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size(), maxi = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    int area = 0;
                    dfs(i, j, grid, area);
                    maxi = max(maxi, area);
                }
            }
        }
        return maxi;
    }
};