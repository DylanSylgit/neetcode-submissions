using namespace std;

class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int total = 0;
        vector<bool> used(points.size(),false);
        vector<int> smallest(points.size(),INT_MAX);
        smallest[0] = 0;
        int idx = 0;

        for (int step = 0; step < points.size(); step++) {
            used[idx] = true;
            total += smallest[idx];

            for (int i = 0; i < points.size(); i ++) {
                if (used[i]) continue;

                int mD = abs(points[i][0] - points[idx][0]) + abs(points[i][1] - points[idx][1]);
                smallest[i] = min(smallest[i],mD);
            }

            int nextIndex = -1;
            int minEdge = INT_MAX;
            for (int i = 0; i < smallest.size(); i ++ ){
                if (!used[i] and smallest[i] < minEdge) {
                    minEdge = smallest[i];
                    nextIndex = i;
                }
            }

            idx = nextIndex;
        }

        return total;
    }


};
