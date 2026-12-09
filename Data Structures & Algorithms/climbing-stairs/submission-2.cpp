class Solution {
public:
    int climbStairs(int n) {
        if (n <=2) return n;

        int twoBack = 1;
        int oneBack = 2;

        for (int i = 3; i <= n; i++) {
            int curr = oneBack + twoBack;
            twoBack = oneBack;
            oneBack = curr;
        }

        return oneBack;
    }
};
