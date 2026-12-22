using namespace std;

class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        vector<int> parents(edges.size()+1,-1);

        for (const auto& edge : edges) {
            int u = find(parents,edge[0]);
            int v = find(parents,edge[1]);

            if (u == v) {
                return edge;
            }

            parents[u] = v;
        }
        return {};
    }

    int find(vector<int>& parents, int ver) {
        if (parents[ver] != -1) {
            return parents[ver] = find(parents,parents[ver]);
        }
        return ver;
    }
};
