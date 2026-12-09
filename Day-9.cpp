// Problem: Minimum Weight Cycle

class Solution {
  public:
    int findMinCycle(vector<vector<vector<int>>>& adj) {
        int n =adj.size();
        const int INF = 1e9;
        int ans = INF;
        
        for(int u=0; u<n; u++){
            for(auto &edge : adj[u]){
                int v = edge[0];
                int w = edge[1];
                
                vector<int> dist(n, INF);
                priority_queue<
                    pair<int, int>,
                    vector<pair<int, int>>,
                    greater<pair<int, int>>
                >pq;
                
                dist[u] = 0;
                pq.push({0, u});
                
                while(!pq.empty()){
                    auto [d, node] = pq.top();
                    pq.pop();
                    if(d != dist[node]) continue;
                    if(node == v) break;
                    for(auto &e : adj[node]){
                        int next = e[0];
                        int wt = e[1];
                        
                        if((node == u && next == v && wt == w) ||
                          (node == u && next == v && wt == w)){
                              continue;
                          }
                        if(dist[next] > d + wt){
                            dist[next] = d + wt;
                            pq.push({dist[next], next});
                        }
                    }
                }
                if(dist[v] != INF){
                    ans = min(ans, dist[v] + w);
                }
            }
        }
        return ans;
    }
};
