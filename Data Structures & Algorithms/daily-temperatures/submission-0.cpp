class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int, int>> monostk; 
        vector<int> result(temperatures.size(), 0); 

        for (int i = 0; i < temperatures.size(); i++) {
            while (!monostk.empty() and temperatures[i] > monostk.top().first) {
                auto pair = monostk.top();
                monostk.pop(); 
                result[pair.second] = i - pair.second; 
            }
            monostk.push({temperatures[i], i});
        }

        return result;
    }
};
