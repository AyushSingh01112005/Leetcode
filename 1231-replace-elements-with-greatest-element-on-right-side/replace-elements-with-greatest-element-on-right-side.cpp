class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int max = -1;
        for (int i = arr.size() - 1; i >= 0; --i) {
            if (i == arr.size() - 1) {
                swap(arr[i], max);

            } else if (arr[i] > max) {
                swap(arr[i], max);
            } else {
                arr[i] = max;
            }
        }
        return arr;
    }
};