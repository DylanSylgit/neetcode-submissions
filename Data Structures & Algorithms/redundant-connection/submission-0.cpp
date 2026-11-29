using namespace std;

class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {

        vector<int> parents(edges.size() +1,-1);
        for (const auto& edge : edges) {
            int rootU = find(parents,edge[0]);
            int rootV = find(parents,edge[1]);

            if (rootU == rootV) {
                return edge;
            }

            parents[rootV] = rootU;
        }

        return {};
    }

    int find(vector<int>& parents, int n) {
        if (parents[n] != -1) {
            return parents[n] = find(parents, parents[n]);
        }
        return n;
    }
};
