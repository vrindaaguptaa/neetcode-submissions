class Solution {
public: 
    void dfs(int start, vector<vector<int>> &adj, vector<int> &isVis) {
        isVis[start]=1;
        for(auto it: adj[start]) {
            if(isVis[it]==0)  {
                dfs(it, adj, isVis);
            }

        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        int start=0;
        vector<vector<int>> adj(n);
        for(int i=0; i<edges.size(); i++) {
            adj[edges[i][0]].push_back(edges[i][1]);
            adj[edges[i][1]].push_back(edges[i][0]);
        }
        int cnt=0;
        vector<int> isVis(n, 0);
        for(int i=0; i<n; i++) {
            if(isVis[i]==0) {
                cnt++;
                dfs(i, adj, isVis);
            }
        }
        return cnt;
    }
};
