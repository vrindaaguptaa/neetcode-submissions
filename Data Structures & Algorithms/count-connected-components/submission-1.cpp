class Disjoint{
    public:
    vector<int> rank, parent;
    Disjoint(int n) {
        rank.resize(n, 1);
        parent.resize(n);
        for(int i=0; i<n; i++) {
            parent[i]=i;
        }
    }
    int findPar(int node) {
        if(parent[node]==node) return node;
        return parent[node]=findPar(parent[node]);
    }
    bool unionS(int u, int v) {
        int ulp_u=findPar(u);
        int ulp_v=findPar(v);
        if(ulp_u==ulp_v) return false;
        if(rank[ulp_u]<rank[ulp_v]) {
            swap(ulp_u, ulp_v);
        }
        parent[ulp_v]=ulp_u;
        rank[ulp_u]+=rank[ulp_v];
        return true;
        
    }
};
class Solution {
public: 
    int countComponents(int n, vector<vector<int>>& edges) {
        Disjoint dsu(n); int cnt=n;
        for(auto &it: edges) {
            if(dsu.unionS(it[0], it[1])) {
                cnt--;
            }
        }
        return cnt;
    }
};
