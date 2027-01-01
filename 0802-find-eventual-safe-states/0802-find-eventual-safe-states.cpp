class Solution {
public:
    bool dfs(int i, vector<vector<int>>& graph, vector<int>& state) {
        if (state[i] != 0) {
            return state[i] == 2; // 2 = safe, 1 = cycle/in-stack
        }

        state[i] = 1; // mark as currently in recursion stack
        int m = (int)graph[i].size();
        int safeCount = 0;

        for (int a = 0; a < m; a++) {
            int nxt = graph[i][a];
            if (dfs(nxt, graph, state)) {
                safeCount++;
            } else {
                return false; // hits a cycle or leads into one
            }
        }

        if (safeCount == m) {
            state[i] = 2; // all outgoing paths are safe
            return true;
        }
        return false;
    }

    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = (int)graph.size();
        vector<int> state(n, 0);
        vector<int> ans;

        for (int i = 0; i < n; i++) {
            if (dfs(i, graph, state)) {
                ans.push_back(i);
            }
        }

        return ans; 
    }
};
