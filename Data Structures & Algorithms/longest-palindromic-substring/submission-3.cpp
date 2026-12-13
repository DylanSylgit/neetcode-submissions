class Solution {
public:
    string longestPalindrome(string s) {

        string ret = "";
        

        for (int i = 0; i < s.size(); i ++) {
            int left = i;
            int right = i;

            while (left >= 0 and right < s.size() and s[left] == s[right]) {
                left --;
                right ++;
            }

            if (right - left-1 > ret.size()) {
                ret = s.substr(left+1,right-left-1);
            }

            left = i;
            right = i+1;
            while (left >= 0 and right < s.size() and s[left] == s[right]) {
                left --;
                right ++;
            }

            if (right - left-1 > ret.size()) {
                ret = s.substr(left+1,right-left-1);
            }
        }

        return ret;
    }
};
