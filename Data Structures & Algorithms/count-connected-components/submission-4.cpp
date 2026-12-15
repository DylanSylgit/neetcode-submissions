using namespace std;

class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        int ret = 0;

        vector<vector<int>> adj(n);

        for (const auto& p : edges) {
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }

        unordered_set<int> seen;

        for (int i = 0; i < n; i++) {
            if (seen.count(i)) {
                continue;
            }
            ret ++;
            dfs(adj,seen,i);
        }

        return ret;


    }

    void dfs(vector<vector<int>>& adj, unordered_set<int>& seen, int i) {
        seen.insert(i);

        for (int j : adj[i]) {
            if (seen.count(j)) {
                continue;
            }
            dfs(adj,seen,j);
        }
    }
};
