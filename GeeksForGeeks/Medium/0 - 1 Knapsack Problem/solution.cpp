class Solution {
  public:
    vector<vector<int>> dp;
    int func(int i,int j,vector<int>& val,vector<int>& wt,int W)
    {
      if(i < 0)
      {
          return 0;
      }
      
      if(dp[i][j] == -1)
      {
          int a = 0;
          if(j>=wt[i])a = func(i - 1,j - wt[i],val,wt,W) + val[i];
          int b = func(i - 1,j,val,wt,W);
          
          dp[i][j] = max(a,b);
      }
      return dp[i][j];
    }
    int knapsack(int W, vector<int> &val, vector<int> &wt) {
        // code here
        int n = wt.size();
        dp.assign(n + 1,vector<int>(W+1,-1));
        
        return func(n - 1,W,val,wt,W);
    }
};