class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        vector<int> ans;
        long long sumN = 0;
        long long sumReal = 0;

        long long prodN = 1;
        long long prodR = 1;

        for (int i = 0; i < nums.size(); i++)
        {
            sumN += (i + 1);
            sumReal += nums[i];

            prodN +=  (i + 1) * (i + 1);
            prodR +=  nums[i] * nums[i];
        }

        long long diff = sumReal - sumN;
        long long prodDiff = prodR - prodN;
        long long sum = prodDiff / diff;

        long long duplicate = (sum + diff) / 2;
        long long missing = (sum - diff) / 2;

        ans.push_back(duplicate);
        ans.push_back(missing);

        return ans;
    }
};