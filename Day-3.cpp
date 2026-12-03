// problem: M-Coloring Problem

class Solution {
  public:
    bool isSafe(int node, int col, vector<int>& color, vector<vector<int>>& adj){
        for(int neighbour : adj[node]){
            if(color[neighbour] == col) return false;
        }
        return true;
    }
    
    bool solve(int node, vector<vector<int>>& adj, vector<int>& color, int m){
        if(node==adj.size()) return true;
        
        for(int col=1; col<=m; col++){
            if(isSafe(node, col, color, adj)){
                color[node] = col;
                if(solve(node+1, adj, color, m)) return true;
                
                color[node] = 0;
            }
        }
        return false;
    }
    
    bool graphColoring(vector<vector<int>> &adj, int m) {
        int n = adj.size();
        vector<int> color(n, 0);
        return solve(0, adj, color, m);
    }
};
