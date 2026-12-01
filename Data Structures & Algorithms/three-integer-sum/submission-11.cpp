using namespace std;


class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ret;

        for (int i = 0; i < nums.size(); i ++) {
            if (nums[i] > 0) break;
            if (i > 0 and nums[i] == nums[i-1]) continue;
            int l = i+1, r = nums.size()-1;

            while (l < r) {
                int sum = nums[i] + nums[l] + nums[r];

                if (sum < 0) {
                    l++;
                }
                else if (sum > 0) {
                    r--;
                }
                else {
                    ret.push_back({nums[l],nums[r],nums[i]});
                    l++;
                    r--;
                    while (l < r and nums[l] == nums[l-1]) {
                        l++;
                    }
                }
            }
        }

        

        return ret;

    }
};
