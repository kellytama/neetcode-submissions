class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> result; 
        // unordered map of letters to entries in strs
        // key: "abc", values: {"cab", "bac", "abc"}
        unordered_map<string, vector<string>> res; 
        for (const auto& str: strs) {
            string sorted = str; 
            sort(sorted.begin(), sorted.end());
            res[sorted].push_back(str); 
        }

        for (auto& pair: res) {
            result.push_back(pair.second);
        }
        return result;
    }
};
