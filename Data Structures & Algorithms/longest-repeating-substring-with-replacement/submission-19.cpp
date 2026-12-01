using namespace std;

class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0;
        int r = 0;

        int longest = 0;


            unordered_map<char,int> m;

            while (r < s.size()) {
                char c = s[r];
                m[c]++;
                int si = r-l+1;

                auto maxIt = max_element(m.begin(),m.end(),[](const auto& a, const auto& b) {
                    return a.second < b.second;
                }
                );
                int neededFlips = si - maxIt->second;

                if (neededFlips <= k) {
                    longest = max(longest,si);
                    r ++;
                }
                else {
                    while (neededFlips > k) {
                        m[s[l]]--;
                        l ++;
                        si = r-l+1;

                        auto maxIt1 = max_element(m.begin(),m.end(),[](const auto& a, const auto& b) {
                            return a.second < b.second;
                        }
                        );
                        neededFlips = si - maxIt1->second;
                    }
                    r++;
                }

            }

        

        return longest;
    }
};
