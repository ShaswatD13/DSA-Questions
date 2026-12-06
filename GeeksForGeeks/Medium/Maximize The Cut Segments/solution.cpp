class Solution {
  public:
    vector<int> dp;
    int func(int n, int x, int y, int z)
    {
        if(n == 0)
        {
            return 0;
        }
        if(n < 0)
        {
            return -10000;
        }
        
        if(dp[n] != -1)
        {
            return dp[n];
        }
        
        int a = func(n - x,x,y,z);
        int b = func(n - y,x,y,z);
        int c = func(n - z,x,y,z);
        
        return dp[n] = 1 + max(a,max(b,c));
    }
    int maximizeCuts(int n, int x, int y, int z) {
        // code here
        dp.resize(n + 1,-1);
        
        int ans = func(n,x,y,z);
        
        return max(0,ans);
    }
};