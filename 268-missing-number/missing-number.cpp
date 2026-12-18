class Solution {
public:
    int missingNumber(vector<int>& nums) {
         int ans;
    for (int i = 0; i <= nums.size(); i++)
    {
        int n = 0;

        for (int j = 0; j < nums.size(); j++)
        {
            if (i == nums[j])
            {
                n = 1;
            }
        }
        if (n == 0)
        {
            ans = i;
            return ans ; 
        }
        if (i == nums.size())
        {
            ans = nums.size();
            return ans ; 
        }
    }
    return ans;
    }
};