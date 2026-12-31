class Solution
{
public:
    int findCenter(vector<vector<int>> &edges)
    {
        int n = edges.size();
        int x = 0;
        for (int j = 0; j < n - 1; j++)
        {
            for (int i = 0; i < 2 - 1; i++)
            {
                if (edges[j][i] == edges[j + 1][i + 1])
                {
                    x = edges[j][i];
                }
                else if (edges[j][i + 1] == edges[j + 1][i])
                {
                    x = edges[j][i + 1];
                }
                else if (edges[j][1] == edges[j + 1][1])
                {
                    x = edges[j][1];
                }
            }
        }
        return x;
    }
};