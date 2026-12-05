// problem: Count Strongly Connected Components

class Solution {
    void dfs(int node, vector<vector<int>>& adj, vector<bool>& vis, stack<int>& st){
        vis[node] = true;
        
        for(int next : adj[node]){
            if(!vis[next]){
                dfs(next, adj, vis, st);
            }
        }
        st.push(node);
    }
    
    void dfsReverse(int node, vector<vector<int>>& rev, vector<bool>& vis){
        vis[node] = true;
        
        for(int next : rev[node]){
            if(!vis[next]){
                dfsReverse(next, rev, vis);
            }
        }
    }
    
  public:
    int countSCC(vector<vector<int>>& adj) {
        int V = adj.size();
        
        vector<bool> vis(V, false);
        stack<int> st;
        
        for(int i=0; i<V; i++){
            if(!vis[i]){
                dfs(i,adj,vis,st);
            }
        }
        
        vector<vector<int>> rev(V);
        
        for(int i=0; i<V; i++){
            for(int next : adj[i]){
                rev[next].push_back(i);
            }
        }
        
        fill(vis.begin(), vis.end(), false);
        int count = 0;
        while(!st.empty()){
            int node = st.top();
            st.pop();
            
            if(!vis[node]){
                dfsReverse(node, rev, vis);
                count++;
            }
        }
        return count;
    }
};
