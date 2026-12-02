using namespace std;

class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int,vector<pair<int, int>>> edges; // node : {{nextNode, time}}
        for (const auto& time : times) {
            edges[time[0]].emplace_back(time[1],time[2]);
        }

        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<>> minH; // time, node
        minH.push({0,k});

        set<int> visited;

        int t = 0;

        while (!minH.empty()) {
            pair<int,int> curr = minH.top();
            minH.pop();

            int w1 = curr.first, n1 = curr.second;

            if (visited.count(n1)) {
                continue;
            }
            visited.insert(n1);
            t = w1;

            if (edges.count(n1)) {
                for (const auto& nxt : edges[n1]) {
                    int n2 = nxt.first, w2 = nxt.second;
                    if (!visited.count(n2)) {
                        minH.push({w1+w2,n2});
                    }
                }
            }
        }


        return visited.size() == n ? t : -1;

    }

};
