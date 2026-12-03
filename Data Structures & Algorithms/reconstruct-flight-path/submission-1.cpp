using namespace std;

class Solution {
public:
    vector<string> findItinerary(vector<vector<string>>& tickets) {
        unordered_map<string,priority_queue<string,vector<string>,greater<string>>> adj;
        for (const auto& ticket : tickets) {
            string leaving = ticket[0];
            adj[leaving].push(ticket[1]);
        }

        vector<string> ret;

        string start = "JFK";

        dfs(adj,ret,start);

        reverse(ret.begin(),ret.end());
        
        return ret;


    }

    void dfs(unordered_map<string,priority_queue<string,vector<string>,greater<string>>>& adj, vector<string>& ret, string& airport) {
        auto& nextAirports = adj[airport];

        while (!nextAirports.empty()) {
            string nextAirport = nextAirports.top();
            nextAirports.pop();
            dfs(adj,ret,nextAirport);
        }
        ret.push_back(airport);
    }
};
