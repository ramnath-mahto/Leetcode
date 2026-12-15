class Solution
{
public:
    void rotate(vector<vector<int>> &matrix)
    {
        int rowl = matrix.size();
        int colml = matrix[0].size();
        vector<vector<int>> New_matrix;
        for (int i = 0; i < colml; i++)
        {
            vector<int> temp;
            for (int j = rowl - 1; j >= 0; j--)
            {
                temp.push_back(matrix[j][i]);
            }
            New_matrix.push_back(temp);
        }
        matrix = New_matrix;
    }
};