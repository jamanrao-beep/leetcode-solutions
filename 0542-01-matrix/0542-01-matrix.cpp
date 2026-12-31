class Solution {
public:
    void dfs(vector<vector<int>>& mat, vector<vector<int>>& ans, int i, int j, int dist) {
        int m = (int)mat.size();
        int n = (int)mat[0].size();

        if (dist >= ans[i][j]) {
            return;
        }

        ans[i][j] = dist;

        int dr[4] = {-1, 1, 0, 0};
        int dc[4] = {0, 0, -1, 1};

        for (int k = 0; k < 4; k++) {
            int ni = i + dr[k];
            int nj = j + dc[k];
            if (ni < 0 || ni >= m || nj < 0 || nj >= n) continue;

            if (dist + 1 < ans[ni][nj]) {
                dfs(mat, ans, ni, nj, dist + 1);
            }
        }
    }

    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m = (int)mat.size();
        int n = (int)mat[0].size();
        const int INF = 1e9;
        vector<vector<int>> ans(m, vector<int>(n, INF));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (mat[i][j] == 0) {
                    ans[i][j] = 0;
                }
            }
        }

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (mat[i][j] == 0) {
                    int dr[4] = {-1, 1, 0, 0};
                    int dc[4] = {0, 0, -1, 1};
                    for (int k = 0; k < 4; k++) {
                        int ni = i + dr[k];
                        int nj = j + dc[k];
                        if (ni >= 0 && ni < m && nj >= 0 && nj < n && mat[ni][nj] == 1) {
                            dfs(mat, ans, ni, nj, 1);
                        }
                    }
                }
            }
        }

        return ans;
    }
};
