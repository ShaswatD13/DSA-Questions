class Solution {
  public:
    vector<int> dp;
    int func(int i)
    {
        if(i == 0)
        {
            return 0;
        }
        if(i == 1 || i == 2)
        {
            return 1;
        }
        
        if(dp[i] == -1)
        {
            int a = func(i - 1);
            int b = func(i - 2);
            int c = func(i - 3);
            
            dp[i] = a + b + c;
        }
        return dp[i];
    }
    int nthTribonacci(int n) {
        // code here
        dp.resize(n + 1,-1);
        
        return func(n);
    }
};
