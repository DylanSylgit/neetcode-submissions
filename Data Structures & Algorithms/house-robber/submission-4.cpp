class Solution {
public:
    int rob(vector<int>& nums) {
        vector<int> memo(nums.size(),-1);
        return max(dfs(nums,memo,0),dfs(nums,memo,1));
    }

    int dfs(vector<int>& nums, vector<int>& memo, int i) {
        if (i >= nums.size()) {
            return 0;
        }

        if (memo[i] != -1) {
            return memo[i];
        }
        

        memo[i] = nums[i] + max(dfs(nums,memo,i+2), dfs(nums,memo,i+3));

        return memo[i];
    }
};
