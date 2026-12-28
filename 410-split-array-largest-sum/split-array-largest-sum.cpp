class Solution {
public:int searchArr(vector<int> nums, int mid)
{
    int subArr = 1;
    int sum = 0;
    for (int i = 0; i < nums.size(); i++)
    {
        if (sum + nums[i] > mid)
        {
            subArr++;
            sum = nums[i];
        }
        else
            sum += nums[i];
    }
    return subArr;
};
int splitArray(vector<int> &nums, int k){

    if (nums.size() < k)
        return -1;

    int low = *max_element(nums.begin(), nums.end());
    int high = accumulate(nums.begin(), nums.end(), 0);
    int ans = 0;
    while (low <= high)
    {
        int mid = low + (high - low) / 2;
        int subArr = searchArr(nums, mid);
        if (subArr > k)
            low = mid + 1;
        else
        {
            ans = mid;
            high = mid - 1;
        }
    }
    return ans;
}

};