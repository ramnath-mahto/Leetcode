class Solution
{
public:
    vector<string> findWords(vector<string> &words)
    {

        vector<string> firstrow = {
            "qwertyuiop",
            "asdfghjkl",
            "zxcvbnm"};

        vector<string> lst;

        for (int i = 0; i < words.size(); i++)
        {

            int cnt_a = 0;
            int cnt_b = 0;
            int cnt_c = 0;

            for (int j = 0; j < words[i].length(); j++)
            {

                char ch = tolower(words[i][j]);

                if (firstrow[0].find(ch) != string::npos)
                {
                    cnt_a++;
                }
                else if (firstrow[1].find(ch) != string::npos)
                {
                    cnt_b++;
                }
                else if (firstrow[2].find(ch) != string::npos)
                {
                    cnt_c++;
                }
            }

            if (cnt_a == words[i].length() ||
                cnt_b == words[i].length() ||
                cnt_c == words[i].length())
            {

                lst.push_back(words[i]);
            }
        }

        return lst;
    }
};