class Solution {
public:
    void backtrack(vector<string>& result, string currStr, int openCount, int closeCount, int n) {
        // key observation: can add up to n open brackets
        // can only add close brackets if closeCount < openCount

        // base case, is well-formed and of valid length, add to result
        if (currStr.size() == 2 * n) {
            result.push_back(currStr);
            return; 
        }

        if (openCount < n) {
            backtrack(result, currStr + '(', openCount + 1, closeCount, n);
        }

        if (closeCount < openCount) {
            backtrack(result, currStr + ')', openCount, closeCount + 1, n); 
        }

    }
    vector<string> generateParenthesis(int n) {
        vector<string> result; 
        backtrack(result, "", 0, 0, n); 
        return result;
    }
};
