using namespace std;

class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        string ret = "";

        vector<unordered_set<int>> dict(26);
        vector<int> inDegree(26,0);
        vector<bool> seen(26,false);


            for (const string& w : words) {
                for (char ch : w) {
                    seen[ch - 'a'] = true;
                }
            }


        for (int idx = 1; idx < words.size(); idx ++) {
            string& word1 = words[idx-1];
            string& word2 = words[idx];

            if (word1.size() > word2.size() and word1.substr(0,word2.size()) == word2) {
                return "";
            }

            int i = 0;
            int j = 0;

            while (i < word1.size() and j < word2.size()) {
                int c1 = word1[i] - 'a';
                int c2 = word2[j] - 'a';
                if (word1[i] != word2[j]) {
                    // word1[i] < word2[j]
                    if (dict[c1].insert(c2).second) {
                        inDegree[c2] ++;
                    }
                    break;
                }
                i++;
                j++;
            }
        }

        queue<int> q;

        for (int i = 0; i < 26; i++) {
            if (seen[i] == false) {
                continue;
            }

            if (inDegree[i] == 0) {
                q.push(i);
            }
        }

        if (q.empty()) {
            return "";
        }

        while (!q.empty()) {
            int c = q.front();
            q.pop();
            ret += static_cast<char>(c + 'a');

            for (int neigh : dict[c]) {
                inDegree[neigh] --;

                if (inDegree[neigh] == 0) {
                    q.push(neigh);
                }
            }
        }

        int count = 0;

        for (int i = 0; i < 26; i ++) {
            if (seen[i]) {
                count++;
            }
        }
        
        if (ret.size() == count) {
            return ret;
        }
        else {
            return "";
        }

        
    }
};
