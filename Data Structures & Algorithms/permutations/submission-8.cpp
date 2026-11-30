using namespace std;

class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ret;
        
        dfs(ret,nums,0);

        return ret;
    }

    void dfs(vector<vector<int>>& ret, vector<int>& nums, int idx) {
        if (idx >= nums.size()) {
            ret.push_back(nums);
            return;
        }

        for (int i = idx; i < nums.size(); i ++) {
            swap(nums[i],nums[idx]);
            dfs(ret,nums,idx+1);
            swap(nums[i],nums[idx]);
        }
    }
};
