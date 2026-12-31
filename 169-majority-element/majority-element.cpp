class Solution {
public:
    int majorityElement(vector<int>& nums) {

        int max = nums[0];
        int count = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (i == 0) {
                max = nums[0];
                count = 1;
            } else if (nums[i] == max) {
                count++;

            } else if (nums[i] != max) {
                count--;
            }
            if (count == 0 && max != nums[i]) {
                max = nums[i];
                count++;
            }
        }
        return max; 
    }
};