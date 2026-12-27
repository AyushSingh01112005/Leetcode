class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
         int low = *max_element(weights.begin(), weights.end());
    int max = 0;
    for (int i = 0; i < weights.size(); i++)
    {
        max += weights[i];
    }
    // while loop
    int ans = -1;
    while (low <= max)
    {
        int mid = low + (max - low) / 2;

        // day

        int tempDay = 1;
        int weight = 0;

        for (int i = 0; i < weights.size(); i++)
        {
            if (weight + weights[i] > mid)
            {
                tempDay++;
                weight = weights[i];
            }
            else
                weight += weights[i];
        };
        if (tempDay <= days)
        {
            ans = mid;
            max = mid - 1;
        }
        else
            low = mid + 1;

        tempDay = 0;
        weight = 0;
    }
    return ans;
    }
};