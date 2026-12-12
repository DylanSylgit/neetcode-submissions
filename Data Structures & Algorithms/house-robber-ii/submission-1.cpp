using namespace std;

class Solution {
public:
    int rob(vector<int>& nums) {
        if (nums.size() == 1) {
            return nums[0];
        }
        vector<int> memo(nums.size(),-1);
        vector<int> memo1(nums.size(),-1);

        int noFront = max(dfs(nums,memo,1), dfs(nums,memo,2));
        int noBack = max(dfs1(nums,memo1,0), dfs1(nums,memo1,1));

        return max(noBack,noFront);
    }

    int dfs(vector<int>& nums, vector<int>& memo, int i) {
        if (i >= nums.size()) {
            return 0;
        }

        if (memo[i] != -1) {
            return memo[i];
        }

        memo[i] = nums[i] + max(dfs(nums,memo,i+2),dfs(nums,memo,i+3));
        return memo[i];
    }

    int dfs1(vector<int>& nums, vector<int>& memo, int i) {
        if (i >= nums.size()-1) {
            return 0;
        }

        if (memo[i] != -1) {
            return memo[i];
        }

        memo[i] = nums[i] + max(dfs1(nums,memo,i+2),dfs1(nums,memo,i+3));
        return memo[i];
    }
};
