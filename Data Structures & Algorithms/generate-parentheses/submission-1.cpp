using namespace std;

class Solution {
public:
    vector<string> generateParenthesis(int n) {
        vector<string> ret;
        string curr;
        dfs(ret,curr,n,0,0);

        return ret;

        
    }

    void dfs(vector<string>& ret, string& curr, const int& n, int open, int closed) {
        if (curr.size() == n*2) {
            ret.push_back(curr);
            return;
        }

        if (open < n) {
            curr.push_back('(');
            dfs(ret,curr,n,open+1,closed);
            curr.pop_back();
        }

        if (closed < open) {
            curr.push_back(')');
            dfs(ret,curr,n,open,closed+1);
            curr.pop_back();
        }


    }
};
