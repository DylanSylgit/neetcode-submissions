using namespace std;

class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int total = 0;
        vector<bool> seen(points.size());
        vector<int> smallest(points.size(), INT_MAX);
        smallest[0] = 0;
        int idx = 0;

        for (int i = 0; i < points.size(); i ++) {
            vector<int> point1 = points[idx];
            seen[idx] = true;
            total += smallest[idx];

            for (int j = 0; j < points.size(); j++) {
                if (seen[j]) continue;

                vector<int> point2 = points[j];

                int distance = abs(point1[0] - point2[0]) + abs(point1[1] - point2[1]);
                smallest[j] = min(smallest[j], distance);
            }

            int nxtEdge = -1;
            int minEdge = INT_MAX;

            for (int j = 0; j < points.size(); j++) {
                if (!seen[j] and smallest[j] < minEdge) {
                    nxtEdge = j;
                    minEdge = smallest[j];
                }
            }

            idx = nxtEdge;
            
        }

        return total;


    }
};
