// Problem: Shortest Path from Source to Destination

class Solution {
  public:
    vector<int> shortestPath(vector<vector<vector<int>>> &adj, int src, int dest) {
        int V = adj.size();
        const long long INF = LLONG_MAX / 4;
        
        vector<long long> dist(V+1, INF);
        
        priority_queue<
            pair<long long, int>,
            vector<pair<long long, int>>,
            greater<pair<long long, int>>
        > pq;
        
        dist[dest] = 0;
        pq.push({0, dest});
        
        while(!pq.empty()){
            auto [d,u] = pq.top();
            pq.pop();
            
            if(d != dist[u]) continue;
            
            for(auto &edge : adj[u-1]){
                int v = edge[0];
                int w = edge[1];
                
                if(d+w < dist[v]){
                    dist[v] = d + w;
                    pq.push({dist[v], v});
                }
            }
        }
        if(dist[src] == INF) return {-1};
        
        vector<int> path;
        int curr = src;
        path.push_back(curr);
        
        while(curr != dest){
            int next = -1;
            
            for(auto &edge : adj[curr - 1]){
                int v = edge[0];
                int w = edge[1];
                
                if(dist[curr] == w+dist[v]){
                    if(next == -1 || v < next) next = v;
                }
            }
            
            if (next == -1) return {-1};
            curr = next;
            path.push_back(curr);
        }
        return path;
    }
};
