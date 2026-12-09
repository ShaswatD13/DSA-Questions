class Solution {
public:
    vector<vector<int>> dp;
    int func(int i,int j,string &text1,string &text2)
    {
        if(i < 0 || j < 0)
        {
            return 0;
        }

        if(dp[i][j] == -1)
        {
            if(text1[i] == text2[j])
            {
                dp[i][j] = 1 + func(i - 1,j - 1,text1,text2);
            }
            else
            {
                dp[i][j] = max(func(i,j - 1,text1,text2),func(i - 1,j,text1,text2));
            }
        }
        return dp[i][j];
    } 
    int longestCommonSubsequence(string text1, string text2) {
        dp.assign(text1.size(),
          vector<int>(text2.size(), -1));

        return func(text1.size() - 1,text2.size() - 1,text1,text2);
    }
};