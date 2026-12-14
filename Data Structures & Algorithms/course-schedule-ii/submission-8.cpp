using namespace std;


class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {

        vector<int> ret;
        unordered_set<int> seen;
        vector<bool> inAlready(numCourses,false);

        vector<vector<int>> adj(numCourses);

        for (const auto& pre : prerequisites) {
            adj[pre[0]].push_back(pre[1]);
        }

        for (int i = 0; i < numCourses; i ++) {
            bool loop = false;
            dfs(adj,ret,seen,i,inAlready,loop);
            if (loop == true) return {};
        }

        return ret;

        
    }

    void dfs(vector<vector<int>>& courses, vector<int>& ret, unordered_set<int>& seen, int course, vector<bool>& inAlready, bool& loop) {
        if (seen.count(course)) {
            loop = true;
            return;
        }

        if (inAlready[course] == true) {
            return;
        }

        seen.insert(course);

        if (courses[course].size() == 0) {
            ret.push_back(course);
            inAlready[course] = true;
            seen.erase(course);
            return;
        }

        for (int c : courses[course]) {
            dfs(courses,ret,seen,c,inAlready,loop);
        }

        if (loop == false) {
            ret.push_back(course);
            courses[course].clear();
            inAlready[course] = true;
            seen.erase(course);
        }


    }
};
