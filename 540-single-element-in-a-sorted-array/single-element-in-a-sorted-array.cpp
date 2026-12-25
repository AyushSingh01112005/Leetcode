
class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int low = 0;
        int high = nums.size() - 1;

        if (nums.size() == 0)
            return -1;
        if (nums.size() == 1)
            return nums[0];

        if (nums[0] != nums[1])
            return nums[0];
        if (nums[nums.size() - 1] != nums[nums.size() - 2])
            return nums[nums.size() - 1];

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (low == high)
                return nums[mid];

            else if (mid % 2 == 0) {
                if (nums[mid] == nums[mid + 1])
                    low = mid + 2;
                else
                    high = mid;
            } 
            else {
                if (nums[mid] == nums[mid - 1])
                    low = mid + 1;
                else
                    high = mid - 1;
            }
        }

        return -1;
    }
};
