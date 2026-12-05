class Solution
{
public:
    int arrayPairSum(vector<int> &nums)
    {
        int n = nums.size();
        int x = 0, sum = 0;
        sort(nums.begin(), nums.end());
        for (int i = 0; i < n - 1; i = i + 2)
        {
            x = min(nums[i], nums[i + 1]);
            sum += x;
        }
        return sum;
    }
};