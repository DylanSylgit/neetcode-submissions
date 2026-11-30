#include <queue>
#include <string>
#include <unordered_set>
#include <vector>

using namespace std;

class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> dic(wordList.begin(),wordList.end());

        queue<string> q;

        q.push(beginWord);
        dic.erase(beginWord);

        if (dic.find(endWord) == dic.end()) {
            return 0;
        }

        int steps = 1;

        while(!q.empty()) {
            int levels = q.size();

            for (int k = 0; k < levels; k++) {
                string word = q.front();
                q.pop();

            for (int i = 0; i < word.size(); i++) {
                char remove = word[i];

                for (char c = 'a'; c <= 'z'; c++) {
                    if (c == remove) continue;
                    word[i] = c;
                    if (word == endWord) {
                        return steps+1;
                    }
                    if (dic.find(word) != dic.end()) {
                        q.push(word);
                        dic.erase(word);
                    }
                }
                word[i] = remove;
            }}
            steps++;
            
        }

        return 0;
    }
};
