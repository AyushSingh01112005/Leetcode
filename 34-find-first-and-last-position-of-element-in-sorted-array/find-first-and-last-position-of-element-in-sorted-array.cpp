class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int low = 0;
        int first=nums.size();
        int upper = nums.size();
        int high = nums.size() - 1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] >= target) {
                first = mid;
                high = mid - 1;
            } else
                low = mid + 1;
        }
        low = 0 ; 
        high = nums.size()-1; 

        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (nums[mid] > target) {
                upper = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        if (first == nums.size() || nums[first] != target) {
            return {-1, -1};
        }

        return {first, upper - 1};
    }
};