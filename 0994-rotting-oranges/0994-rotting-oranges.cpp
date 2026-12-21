class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size(), fresh = 0;
        queue<pair<int, int>> q;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 2)
                    q.push({i, j});
                else if (grid[i][j] == 1)
                    fresh++;
            }
        }

        int time = 0;
        int dx[] = {1, -1, 0, 0}, dy[] = {0, 0, 1, -1};

        while (!q.empty() && fresh > 0) {
            int s = q.size();
            time++;

            while (s--) {
                auto [x, y] = q.front();
                q.pop();
                for (int d = 0; d < 4; d++) {
                    int nx = x + dx[d], ny = y + dy[d];
                    if (nx < 0 || ny < 0 || nx >= m || ny >= n ||
                        grid[nx][ny] != 1)
                        continue;
                    grid[nx][ny] = 2; // rot it (also marks visited)
                    fresh--;
                    q.push({nx, ny});
                }
            }
        }

        return fresh == 0 ? time : -1;
    }
};