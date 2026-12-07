using namespace std;

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> ret(temperatures.size(),0);
        if (temperatures.size() == 1) {return ret;} 

        stack<int> s;
        s.push(0);


        for (int i = 1; i < temperatures.size(); i++) {
            int curr = temperatures[i];
            int before = temperatures[s.top()];

            while (before < curr) {
                ret[s.top()] = i - s.top();
                s.pop();
                if (!s.empty()) {
                    before = temperatures[s.top()];
                }
                else {
                    break;
                }
            }
            s.push(i);
        }

        return ret;
    }
};
