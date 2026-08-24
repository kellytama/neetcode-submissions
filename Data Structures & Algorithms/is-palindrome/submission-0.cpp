class Solution {
public:
    bool isPalindrome(string s) {
        int l = 0; 
        int r = s.size() - 1; 

        // pallap
        while (l < r) {
            while (l < r and !isalnum(s[l])) {
                // skip 
                l++;
            }
            while (r > l and !isalnum(s[r])) {
                r--;
            }
            if (toupper(s[l]) != toupper(s[r])) {
                return false;
            }
            l++;
            r--;
        }
        return true;
    }
};
