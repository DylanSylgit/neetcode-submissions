using namespace std;

class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> memo(cost.size(),-1);

        return min(rec(cost,memo,0),rec(cost,memo,1));
    }

    int rec(vector<int>& cost, vector<int>& memo, int i) {
        if (i >= cost.size()) {
            return 0;
        }

        if (memo[i] != -1) {
            return memo[i];
        }

        memo[i] = cost[i] + min(rec(cost,memo,i+1), rec(cost,memo,i+2));

        return memo[i];
    }
};
