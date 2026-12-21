using namespace std;

class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);

        for (auto& edge : edges) {
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }

        unordered_set<int> seen;
        if (dfs(seen,adj,0,-1) == false) return false;

        return seen.size() == n;
    }

    bool dfs(unordered_set<int>& seen, vector<vector<int>>& adj, int edge, int parent) {
        if (seen.count(edge)) {
            return false;
        }

        seen.insert(edge);

        for (int n : adj[edge]) {
            if (n == parent) continue;
            if (!dfs(seen,adj,n,edge)) return false;
        }

        return true;

        
    }
};
