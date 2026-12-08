class Solution {
public:
    int primMST(int V, vector<vector<pair<int, int>>> adj) {
        vector<bool> inMST(V, false);
        int cost = 0;
        // min heap to get the edge with minimum weight
        priority_queue<pair<int, int>, vector<pair<int, int>>,
                       greater<pair<int, int>>>
            pq;
        pq.push({0, 0}); // weight,vertex
        while (!pq.empty()) {
            auto p = pq.top();
            int wt = p.first;
            int u = p.second;
            pq.pop();
            if (inMST[u])
                continue;
            inMST[u] = true;
            cost += wt;
            for (int i = 0; i < adj[u].size(); i++) {
                int v = adj[u][i].first;
                int edgeWt = adj[u][i].second;
                if (!inMST[v]) {
                    pq.push({edgeWt, v});
                }
            }
        }
        return cost;
    }
    int minCostConnectPoints(vector<vector<int>>& points) {
        int V = points.size();
        vector<vector<pair<int, int>>> adj(V);
        for (int i = 0; i < V; i++) {
            for (int j = 0; j < V; j++) {
                int dist = abs(points[i][0] - points[j][0]) +
                           abs(points[i][1] - points[j][1]);
                adj[i].push_back({j, dist});
            }
        }
        int ans = primMST(V, adj);
        return ans;
    }
};