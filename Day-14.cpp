// Problem: Reachable Rooms

class Solution {
    void dfs(int u, vector<vector<int>>& adj, vector<bool>& visited, vector<int>& order){
        visited[u] = true;
        
        for(int v : adj[u]){
            if(!visited[v]){
                dfs(v, adj, visited, order);
            }
        }
        order.push_back(u);
    }
    
    void dfsReverse(int u, vector<vector<int>>& rev, vector<bool>& visited, vector<int>& comp, int id, int& size){
        visited[u] = true;
        comp[u] = id;
        size++;
        
        for(int v : rev[u]){
            if(!visited[v]){
                dfsReverse(v, rev, visited, comp, id, size);
            }
        }
    }
  public:
    int reachableRooms(int n, vector<vector<int>>& gates) {
        vector<vector<int>> adj(n+1), rev(n+1);
        
        for(auto& gate : gates){
            int u = gate[0], v = gate[1];
            adj[u].push_back(v);
            rev[v].push_back(u);
        }
        vector<bool> visited(n+1, false);
        vector<int> order;
        
        for(int i=1; i<=n; i++){
            if(!visited[i]){
                dfs(i, adj, visited, order);
            }
        }
        fill(visited.begin(), visited.end(), false);
        
        vector<int> comp(n+1, -1);
        vector<int> sizes;
        int id = 0;
        
        for(int i=n-1; i>=0; i--){
            int u = order[i];
            
            if(!visited[u]){
                int size = 0;
                dfsReverse(u, rev, visited, comp, id, size);
                sizes.push_back(size);
                id++;
            }
        }
        vector<bool> hasOutgoing(id, false);
        for (auto& gate : gates){
            int u = gate[0], v = gate[1];
            
            if(comp[u] != comp[v]){
                hasOutgoing[comp[u]] = true;
            }
        }
        
        int answer = 0;
        int sinkCount = 0;
        for(int i=0; i<id; i++){
            if(!hasOutgoing[i]){
                sinkCount++;
                answer = sizes[i];
            }
        }
        return (sinkCount == 1) ? answer : 0;
    }
};
