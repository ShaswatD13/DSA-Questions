class Solution {
  public:
    vector<int> dp;
    
    int func(int i,int n)
    {
        if(i == n)
        {
            return 1;
        }
        if(i == n + 1)
        {
            return 0;
        }
        
        if(dp[i] == -1)
        {
            int a = func(i + 1,n);
            int b = func(i + 2,n);
            
            dp[i] = a + b;
        }
        return dp[i];
    }
    int countWays(int n) {
        // code here
        dp.resize(n + 1,-1);
        
        return func(0,n);
    }
};
