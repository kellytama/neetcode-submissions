#include <vector>
#include <algorithm>  // For sorting

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int, int>> numPairs;

        // Store the values and their original indices in numPairs
        for (int i = 0; i < nums.size(); i++) {
            numPairs.push_back({nums[i], i});
        }

        // Sort numPairs based on the first element (value of the pair)
        sort(numPairs.begin(), numPairs.end());

        int left = 0; 
        int right = nums.size() - 1; 

        while (left < right) {
            int sum = numPairs[left].first + numPairs[right].first;

            if (sum == target) {
                // Return the original indices (second element of the pair)
                if (numPairs[left].second > numPairs[right].second) {
                    return {numPairs[right].second, numPairs[left].second};
                } else {
                    return {numPairs[left].second, numPairs[right].second};
                }
            } else if (sum < target) {
                left++;
            } else {
                right--;
            }
        }

        return {};  // If no solution is found
    }
};
