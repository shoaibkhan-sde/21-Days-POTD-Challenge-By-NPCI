// Problem: Longest Cycle in Special Graph

class Solution {
  public:
    int longestCycle(vector<vector<int>>& adj) {
        int n = adj.size();
        
        vector<int> visited(n,0);
        vector<int> depth(n,0);
        
        int timer = 1;
        int ans = -1;
        
        for(int i=0; i<n; i++){
            if(visited[i]) continue;
            int node = i;
            int steps = 0;
            
            while(node != -1 && visited[node] == 0){
                visited[node] = timer;
                depth[node] = steps++;
                
                if(adj[node].empty()) node = -1;
                else node = adj[node][0];
            }
            if(node != -1 && visited[node] == timer){
                ans = max(ans, steps - depth[node]);
            }
            timer++;
        }
        return ans;
    }
};
