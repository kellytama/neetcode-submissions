class Solution {
public:

    string encode(vector<string>& strs) {
        if (strs.empty()) return {}; 

        string res = ""; 
        char delim = '#'; 
        for (string s : strs) {
            res += to_string(s.size()) + delim + s; 
        }

        return res; 
    }

    vector<string> decode(string s) {
        if (s.empty()) return {}; 

        vector<string> res; 
        char delim = '#'; 
        int i = 0; 

        while (i < s.size()) {
            int j = i; 
            while (s[j] != delim) {
                j++; // extract word length
            }

            int length = stoi(s.substr(i, j - i)); 
            i = j + 1; 
            j = i + length; 

            res.push_back(s.substr(i, length)); 
            i = j; // move i to start of next word
        }
        return res; 
    }
};
