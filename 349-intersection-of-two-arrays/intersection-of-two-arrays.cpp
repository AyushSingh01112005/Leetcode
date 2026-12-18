class Solution {
public: 
vector<int> intersection(vector<int> num1, vector<int> num2)
{
    vector<int> ans;

    sort(num1.begin(), num1.end());
    sort(num2.begin(), num2.end());

    int i = 0;
    int j = 0;
    for (; i < num1.size() &&j < num2.size();)
    {
       if (num1[i] == num2[j])
        {
            if (ans.empty() || ans.back() != num1[i])
            {
                ans.push_back(num1[i]);
            }
            i++;
            j++;
        }
       else if(num1[i] > num2[j])
        {
            j++;
        }
        else
            i++;
    }
    return ans;
}
        

};