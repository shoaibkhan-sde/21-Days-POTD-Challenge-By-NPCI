// Problem: Minimum Spanning Tree

class Solution {
  public:
    int primMST(vector<vector<vector<int>>> &adj) {
        int V = adj.size();
        
        vector<bool> visited(V, false);
        
        priority_queue<
            pair<int, int>,
            vector<pair<int, int>>,
            greater<pair<int, int>>
        >pq;
        
        pq.push({0,0});
        int mstWeight = 0;
        
        while(!pq.empty()){
            auto[wt, node] = pq.top();
            pq.pop();
            
            if(visited[node]) continue;
            
            visited[node] = true;
            mstWeight += wt;
            
            for(auto &edge : adj[node]) {
                int adjNode = edge[0];
                int edgeWeight = edge[1];
                
                if(!visited[adjNode]){
                    pq.push({edgeWeight, adjNode});
                }
            }
        }
        return mstWeight;
    }
};
