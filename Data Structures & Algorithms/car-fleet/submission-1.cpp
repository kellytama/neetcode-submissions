class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> car; 
        for (int i = 0; i < position.size(); i++) {
            car.push_back({position[i], speed[i]});
        }

        sort(car.rbegin(), car.rend()); // desc order

        vector<double> stk;
        for (auto& p : car) {
            
            stk.push_back((double)(target - p.first) / p.second); 
            // less time = faster 
            if (stk.size() >= 2 and stk.back() <= stk[stk.size() - 2]) {
                stk.pop_back(); 
            }
        }

        return stk.size(); 
    }
};
