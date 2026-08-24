class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> result(nums.begin(), nums.end()); 

        for (int i = 0; i < nums.size(); i++) {
            result.push_back(nums[i]); 
        }
        return result;
    }
};