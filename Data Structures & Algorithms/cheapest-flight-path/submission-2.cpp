using namespace std;

class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector< vector< pair< int,int> > > adj(n);

        for (const auto& f : flights) {
            adj[f[0]].push_back({f[2],f[1]});
        }

        priority_queue< tuple<int,int, int>, vector< tuple<int,int, int>>, greater<> > minH;
        
        minH.push({0,src,0});

        vector<int> minStops(n,INT_MAX);

        while(!minH.empty()) {
            tuple<int,int, int> edge = minH.top();
            minH.pop();

            auto [cost, destination, stops] = edge;
            

            if (stops > k+1) {
                continue;
            }

            if (destination == dst) {
                return cost;
            }

            if (minStops[destination] <= stops) {
                continue;
            }

            minStops[destination] = stops;

            for (const auto& f : adj[destination]) {
                minH.push({cost + f.first,f.second,stops+1});
            }

        }

        return -1;
    }
};
