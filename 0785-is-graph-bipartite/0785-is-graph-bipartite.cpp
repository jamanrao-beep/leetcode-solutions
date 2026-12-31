class Solution {
public:
    void help(vector<vector<int>>& graph, vector<int>& visited, int i, bool* ans, int prev) {
        if (!*ans) return;

        if (visited[i] == -1) {
            visited[i] = (prev == 0) ? 1 : 0;
        }

        int m = (int)graph[i].size();
        for (int k = 0; k < m; k++) {
            int nxt = graph[i][k];
            if (visited[nxt] == -1) {
                help(graph, visited, nxt, ans, visited[i]);
            } else if (visited[nxt] == visited[i]) {
                *ans = false;
                return;
            }
        }
    }

    bool isBipartite(vector<vector<int>>& graph) {
        int n = (int)graph.size();
        vector<int> visited(n, -1);
        bool dummy = true;
        bool* ans = &dummy;

        for (int i = 0; i < n; i++) {
            if (visited[i] == -1) {
                help(graph, visited, i, ans, 1);
                if (!*ans) return false;
            }
        }

        return *ans;
    }
};
