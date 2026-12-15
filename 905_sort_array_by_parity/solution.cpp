class Solution
{
public:
    vector<int> sortArrayByParity(vector<int> &nums)
    {
        int n = nums.size();
        vector<int> even;
        vector<int> odd;
        for (int i = 0; i < n; i++)
        {
            int temp = nums[i];
            if (nums[i] % 2 == 0)
            {
                even.push_back(temp);
            }
            else
            {
                odd.push_back(temp);
            }
        }
        sort(even.begin(), even.end());
        sort(odd.begin(), odd.end());
        vector<int> result = even;
        result.insert(result.end(), odd.begin(), odd.end());
        return result;
    }
};