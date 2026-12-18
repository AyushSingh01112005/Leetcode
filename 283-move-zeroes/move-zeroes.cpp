class Solution {
public:
    void moveZeroes(vector<int>& nums) {
         int j = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] == 0)
        {
            continue;
        }
        if (nums[j] == 0 && j <  i)
        {
            swap(nums[j], nums[i]);
            j++;
        }
        if (nums[j] != 0)
        {
            j++;
        }
    }
    }
};