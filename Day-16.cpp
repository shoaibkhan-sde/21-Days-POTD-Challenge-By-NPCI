// Problem: Euler Circuit and Path

class Solution {
  public:
    int isEulerCircuit(vector<vector<int>>& adj) {
        int n = adj.size();
        vector<bool> vis(n, false);
        
        int odd =0;
        int start = -1;
        
        for(int i=0; i<n; i++){
            if(adj[i].size() % 2 != 0) odd++;
            if(!adj[i].empty()) start = i;
        }
        
        if(start != -1){
            stack<int> st;
            st.push(start);
            vis[start] = true;
            
            while(!st.empty()){
                int node = st.top();
                st.pop();
                
                for(int neighbor : adj[node]){
                    if(!vis[neighbor]){
                        vis[neighbor] = true;
                        st.push(neighbor);
                    }
                }
            }
        }
        
        for(int i=0; i<n; i++){
            if(!adj[i].empty() && !vis[i]) return 0;
        }
        
        if(odd == 0) return 2;
        if(odd == 2) return 1;
        
        return 0;
    }
};
