class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        const int SUBSET = 9; 
        
        unordered_set<char> rows[SUBSET];
        unordered_set<char> cols[SUBSET];
        unordered_set<char> boxes[SUBSET];

        for (int r = 0; r < SUBSET; r++) {
            for (int c = 0; c < SUBSET; c++) {
                char val = board[r][c];

                if (val == '.') continue; 

                // check row
                if (rows[r].count(val)) {
                    return false;
                }
                rows[r].insert(val);
                if (cols[c].count(val)) {
                    return false;
                }
                cols[c].insert(val);
                // check box hard
                int index = (r / 3) * 3 + (c / 3);
                if (boxes[index].count(val)) {
                    return false; 
                }
                boxes[index].insert(val);
            }
        }
        return true;

    }
};
