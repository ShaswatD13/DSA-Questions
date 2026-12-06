//Back-end complete function Template for C++

class Solution {
  public:
    vector<int> dp;
    int func(int i,vector<int>& cost)
    {
        if(i >= cost.size())
        {
            return 0;
        }
        
        if(dp[i] == -1)
        {
            int a = func(i + 1,cost);
            int b = func(i + 2,cost);
            
            dp[i] += (cost[i] + min(a,b));
        }
        return dp[i]+1;
    }
    int minCostClimbingStairs(vector<int>& cost) {
        // Write your code here
        dp.resize(cost.size() + 1,-1);
        
        return min(func(0,cost),func(1,cost));
    }
};