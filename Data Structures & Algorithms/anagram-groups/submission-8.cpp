using namespace std;


class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>,vector<string>> m;

        for (string str : strs) {
            vector<int> key(26);
            for (char& c : str) {
                char put = c - 'a';
                key[put]++;
            }
            if (!m.contains(key)) {
                vector<string> val;
                val.push_back(str);
                m[key] = val;
            }
            else {
                m[key].push_back(str);
            }
        }

        vector<vector<string>> ret;

        for (auto& key : m) {
            ret.push_back(key.second);
        }

        return ret;
    }
};
