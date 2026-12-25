class Solution
{
public:
    vector<int> getRow(int rowIndex)
    {
        vector<vector<int>> original;
        for (int i = 0; i < rowIndex + 1; i++)
        {
            vector<int> indexrow(i + 1, 1);
            for (int j = 1; j < i; j++)
            {
                indexrow[j] = original[i - 1][j - 1] + original[i - 1][j];
            }
            original.push_back(indexrow);
        }
        return original[rowIndex];
    }
};