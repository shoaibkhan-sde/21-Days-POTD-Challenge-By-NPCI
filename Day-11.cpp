// Problem: Graph Diameter

class Solution {
  public:
    pair<int, int> bfs(int start, vector<vector<int>>& adj) {
        int n = adj.size();
        vector<int> dist(n, -1);
        queue<int> q;
        
        q.push(start);
        dist[start] = 0;
        
        int farthest = start;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            
            for(int neighbor : adj[node]){
                if (dist[neighbor] == -1){
                    dist[neighbor] = dist[node] + 1;
                    q.push(neighbor);
                    
                    if(dist[neighbor] > dist[farthest]) {
                        farthest  = neighbor;
                    }
                }
            }
        }
        return {farthest, dist[farthest]};
    }
    
    int diameter(vector<vector<int>>& adj){
        auto first = bfs(0, adj);
        auto second = bfs(first.first, adj);
        
        return second.second;
    }
};
