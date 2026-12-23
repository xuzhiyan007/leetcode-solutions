class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);
        for (auto edge : edges) {
            int x = edge[0], y = edge[1];
            adj[x].push_back(y);
            adj[y].push_back(x);
        }

        if (n == 1 || source == destination) return true;

        vector<bool> visited(n, false);
        queue<int> qu;
        qu.push(source);
        while (!qu.empty()) {
            int vertex = qu.front();
            qu.pop();
            if (vertex == destination) break;
            for (int next : adj[vertex]) {
                if (!visited[next]) {
                    qu.push(next);
                    visited[next] = true;
                }
            }
        }
        return visited[destination];
    }
};
