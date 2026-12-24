
class Solution {
public:

    void solve(int k, int n, int ids, vector<int>& arr,
               vector<vector<int>>& ans, int sum) {

        if (sum == n && arr.size() == k) {
            ans.push_back(arr);
            return;
        }

        if (sum > n || arr.size() == k || ids > 9)
            return;

        // Pick
        arr.push_back(ids);
        solve(k, n, ids + 1, arr, ans, sum + ids);

        // Not pick
        arr.pop_back();
        solve(k, n, ids + 1, arr, ans, sum);
    }

    vector<vector<int>> combinationSum3(int k, int n) {

        vector<vector<int>> ans;
        vector<int> arr;

        if (n < k * (k + 1) / 2)
            return ans;

        solve(k, n, 1, arr, ans, 0);

        return ans;
    }
};
