// Problem: Graph is Tree or Not

class Solution {
  public:
    bool isTree(int V, vector<vector<int>> &edges) {
        vector<vector<pair<int, int>>> adj(V);
        
        for(int i=0; i<edges.size(); i++){
            int u = edges[i][0];
            int v = edges[i][1];
            
            adj[u].push_back({v, i});
            adj[v].push_back({u, i});
        }
        vector<bool> visited(V, false);
        function<bool(int, int)> dfs = [&](int node, int parentEdge){
            visited[node] = true;
            
            for(auto [neighbor, edgeId] : adj[node]){
                if(edgeId == parentEdge) continue;
                if(visited[neighbor]) return false;
                if(!dfs(neighbor, edgeId)) return false;
            }
            return true;
        };
        if(!dfs(0, -1)) return false;
        for(int i=0; i<V; i++){
            if(!visited[i]) return false;
        }
        return true;
    }
};
