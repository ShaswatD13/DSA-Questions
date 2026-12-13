class Solution {
  public:
    vector<vector<int>> dp;
    int func(int i,int j,vector<int>& val,vector<int>& wt)
    {
        if(i < 0)
        {
            return 0;
        }
        
        if(dp[i][j] == -1)
        {
            int a = 0;
            if(j >= wt[i])
            {
                a = func(i,j - wt[i],val,wt) + val[i];
            }
            int b = func(i - 1,j,val,wt);
            
            dp[i][j] = max(a,b);
        }
        return dp[i][j];
    }
    int knapSack(vector<int>& val, vector<int>& wt, int capacity) {
        // code here
        int n = wt.size();
        dp.assign(n + 1,vector<int>(capacity + 1,-1));
        
        return func(n - 1,capacity,val,wt);
    }
};