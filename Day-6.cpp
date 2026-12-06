// Problem: Ancestor Nodes in DAG

class Solution {
public:
    vector<vector<int>> findAncestors(vector<vector<int>>& adj) {
        int n = adj.size();

        vector<int> indegree(n, 0);
        vector<vector<bool>> isAncestor(n, vector<bool>(n, false));

        for (int u=0; u<n; u++) {
            for (int v : adj[u]) {
                indegree[v]++;
            }
        }

        queue<int> q;

        for (int i=0; i<n; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            for (int v : adj[u]) {

                isAncestor[v][u] = true;

                for (int i =0; i<n; i++) {
                    if (isAncestor[u][i]) {
                        isAncestor[v][i] = true;
                    }
                }

                indegree[v]--;

                if (indegree[v] == 0) {
                    q.push(v);
                }
            }
        }

        vector<vector<int>> ans(n);

        for (int v = 0; v < n; v++) {
            for (int u = 0; u < n; u++) {
                if (isAncestor[v][u]) {
                    ans[v].push_back(u);
                }
            }
        }

        return ans;
    }
};
