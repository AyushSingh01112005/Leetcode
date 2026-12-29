class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
      int low = 0;
      int n= matrix.size();
      int m = matrix[0].size();
int high = n* m - 1;

while (low <= high) {
    int mid = low + (high - low) / 2;

    int x = mid % m;  // column
    int y = mid / m;  // row

    if (matrix[y][x] == target)
        return true;

    else if (matrix[y][x] < target)
        low = mid + 1;

    else
        high = mid - 1;
}

return false;
    }
};