class Solution {
  public:
    vector<vector<int>> dp;
    int func(int i,int c,int N,vector<int>& r,vector<int>& g,vector<int>& b)
    {
        if(i == N)
        {
            return 0;
        }
        
        if(dp[i][c] == -1)
        {
            int x = b[i] + func(i + 1,2,N,r,g,b);
            int y = g[i] + func(i + 1,1,N,r,g,b);
            int z = r[i] + func(i + 1,0,N,r,g,b);
            
            if(c == 0)
            {
                dp[i][c] = min(x,y);
            }
            else if(c == 1)
            {
                dp[i][c] = min(x,z);
            }
            else if(c == 2)
            {
                dp[i][c] = min(y,z);
            }
            else
            {
                dp[i][c] = min(x,min(y,z));
            }
        }
        return dp[i][c];
    }
    int distinctColoring(vector<int>& r, vector<int>& g, vector<int>& b) {
        // code here
        int N = g.size();
        dp.assign(N + 1,vector<int>(4,-1));
        
        return func(0,3,N,r,g,b);
    }
};