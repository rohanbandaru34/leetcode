class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int a = 0;
        for(int i = 0; i < words.size(); i++)
        {
            for(int j = 0; j < words[i].size(); j++)
            {
                if(s[a] == words[i][j])
                {
                    a++;
                    if(a == s.size() && j == words[i].size() - 1)
                    {
                        return true;
                    }
                }

                else
                {
                    return false;
                }


            }
        }

        return false;
    }
};