using namespace std;

class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,int>> cars;

        for (int car = 0; car < position.size(); car++) {
            pair<int,int> pa = {position[car],speed[car]};
            cars.push_back(pa);
        }

        sort(cars.begin(),cars.end(),greater<>());

        stack<double> s;

        for (int i = 0; i < cars.size(); i++) {
            pair<int,int> car = cars[i];
            int distance = target - car.first;
            double time = static_cast<double>(distance) / static_cast<double>(car.second);

            if (s.empty()) {
                s.push(time);
            }

            else if (time <= s.top()) {
                continue;
            }

            else {
                s.push(time);
            }
        }

        return s.size();
    }
};
