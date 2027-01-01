class Solution
{
public:
    int minPartitions(string n)
    {
        int x = n.size();
        if (x == 1)
        {
            return n[0] - '0';
        }
        char maxi_num = n[0];
        for (int i = 0; i < x; i++)
        {
            maxi_num = max(maxi_num, n[i]);
        }
        return maxi_num - '0';
    }
};