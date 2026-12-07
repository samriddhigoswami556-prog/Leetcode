class Solution {
public:
    void dfs(vector<int>& vis, vector<vector<int>>& adj, int i) {
        if (vis[i] == 0) {
            vis[i] = 1;
            int n = adj.size();
            for (int j = 0; j < n; j++) {
                if (adj[i][j] == 1 & vis[j] == 0) {
                    dfs(vis, adj, j);
                }
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int count = 0;
        int n = isConnected.size();
        vector<int> vis(n, 0);
        for (int i = 0; i < n; i++) {
            if (vis[i] == 0) {
                count++;
                dfs(vis, isConnected, i);
            }
        }
        return count;
    }
};