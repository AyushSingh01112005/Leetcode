class Solution {
public:
    void merge(vector<int> &nums1, int m, vector<int> &nums2, int n)
{
    vector<int> temp;

    for (int i = 0; i < m; i++)
    {
        temp.push_back(nums1[i]);
    }

    int k = 0;
    int i = 0, j = 0;

    for (; i < m && j < n;)
    {
        if (temp[i] > nums2[j])
        {
            nums1[k] = nums2[j];
            j++;
        }
        else
        {
            nums1[k] = temp[i];
            i++;
        }
        k++;
    }

    for (; i < m; i++)
    {
        nums1[k++] = temp[i];
    }

    for (; j < n; j++)
    {
        nums1[k++] = nums2[j];
    }
}
};