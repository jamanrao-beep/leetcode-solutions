class Solution {
public:
    void dfs(int r, int c, vector<vector<char>>& grid, vector<vector<int>>& vis) {
        int m = (int)grid.size();
        int n = (int)grid[0].size();
        vis[r][c] = 1;

        int dr[4] = {-1, 1, 0, 0};
        int dc[4] = {0, 0, -1, 1};

        for (int k = 0; k < 4; k++) {
            int nr = r + dr[k];
            int nc = c + dc[k];
            if (nr >= 0 && nr < m && nc >= 0 && nc < n &&
                grid[nr][nc] == '1' && vis[nr][nc] == 0) {
                dfs(nr, nc, grid, vis);
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        int m = (int)grid.size();
        int n = (int)grid[0].size();
        vector<vector<int>> vis(m, vector<int>(n, 0));
        int islands = 0;

        for (int r = 0; r < m; r++) {
            for (int c = 0; c < n; c++) {
                if (grid[r][c] == '1' && vis[r][c] == 0) {
                    dfs(r, c, grid, vis);
                    islands++;
                }
            }
        }

        return islands;
    }
};
