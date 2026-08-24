// Definition for a Pair
// class Pair {
// public:
//     int key;
//     string value;
//
//     Pair(int key, string value) : key(key), value(value) {}
// };
class Solution {
public:
    vector<Pair> quickSort(vector<Pair>& pairs) {
        int n = pairs.size(); 
        qsHelper(pairs, 0, n - 1);
        return pairs; 
    }

private: 
    void qsHelper(vector<Pair>& arr, int s, int e) {
        if (e - s + 1 <= 1) {
            return; 
        }

        auto pivot = arr[e]; 
        int left = s; 

        for (int i = s; i < e; i++) {
            if (arr[i].key < pivot.key) {
                swap(arr[left], arr[i]);
                left++; 
            }
        }

        arr[e] = arr[left];
        arr[left] = pivot; 

        qsHelper(arr, s, left - 1);
        qsHelper(arr, left + 1, e);
    }
};
