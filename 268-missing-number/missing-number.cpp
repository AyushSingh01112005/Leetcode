class Solution {
public:
    int missingNumber(vector<int>& nums) {
            int xr=nums.size();
    int xr2=0; 
    for (int i = 0; i < nums.size(); i++)
    {
        xr =  xr^i;
        xr2 =  xr2^nums[i];
    }
    return xr^xr2; 
}
    
};