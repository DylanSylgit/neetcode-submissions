using namespace std;

class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        int dir[4][2] = {{1,0}, {0,1}, {-1,0}, {0,-1}};
        using T = pair<int, pair<int,int> >;
        int time = 0;
        priority_queue<pair<int, pair<int,int>>, vector<pair<int, pair<int,int>>>, greater<>> minH;
        vector<vector<bool>> visited(n,vector<bool>(n,false));


        T start = {grid[n-1][n-1], {n-1, n-1}};

        minH.push(start);

        while (!minH.empty()) {
            T curr = minH.top();
            minH.pop();

            int val = curr.first;
            pair<int,int> square = curr.second;

            time = max(time,val);

            if (square.first == 0 and square.second == 0) {
                break;
            }
            int x = square.first;
            int y = square.second;

            if (visited[x][y]) {
                continue;
            }

            visited[x][y] = true;


            for (auto& d : dir) {
                int nx = x + d[0];
                int ny = y + d[1];

                if (nx == 0 and ny == 0) {
                    time = max(time,grid[nx][ny]);
                    return time;
                }

                if (nx >= 0 and ny >= 0 and nx < n and ny < n and !visited[nx][ny]) {
                    minH.push({grid[nx][ny], {nx,ny}});
                }
            }

        }
        return time;
    }
};
