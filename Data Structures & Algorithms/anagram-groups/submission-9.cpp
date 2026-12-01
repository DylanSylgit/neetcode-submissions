using namespace std;


class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> m;

        for (const string& str : strs) {
            string key = str;
            sort(key.begin(),key.end());
            m[key].push_back(str);
        }

        vector<vector<string>> ret;

        for (auto& key : m) {
            ret.push_back(key.second);
        }

        return ret;
    }
};
