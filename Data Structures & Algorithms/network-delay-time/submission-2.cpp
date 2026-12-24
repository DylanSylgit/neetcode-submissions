using namespace std;

class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        
        // sourceN : {time, targetN} 
        vector<vector<pair<int,int>>> adj(n+1);

        for (const auto& p : times) {
            pair<int,int> tmp = {p[2],p[1]};
            adj[p[0]].push_back(tmp);
        }

        priority_queue< pair<int,int>, vector< pair<int,int>>, greater<> > minH;

        minH.push({0,k});
        set<int> seen;

        int time = 0;

        while (!minH.empty()) {
            pair<int,int> curr = minH.top();
            minH.pop();

            int t1 = curr.first, n1 = curr.second;
            if (seen.count(n1)) continue;

            time = t1;
            seen.insert(n1);
            

            if (adj[n1].size() != 0) {
                for (const auto& node : adj[n1]) {
                    if (seen.count(node.second)) continue;
                    int newTime = t1 + node.first;
                    minH.push({newTime,node.second});
                }
            }
        }

        return seen.size() == n ? time : -1;
        

        
    }
};
