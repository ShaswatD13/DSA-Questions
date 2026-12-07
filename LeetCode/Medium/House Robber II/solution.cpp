class Solution {
public:
    vector<int> dp;
    int func(int i,int end,vector<int> &nums)
    {
        if(i > end)
        {
            return 0;
        }

        if(dp[i] == -1)
        {
            int a = nums[i] + func(i + 2,end,nums);
            int b = func(i + 1,end,nums);

            dp[i] = max(a,b);
        }
        return dp[i];
    }
    int rob(vector<int>& nums) {
        int n = nums.size();

        if(n == 1)
        {
            return nums[0];
        }
        
        dp.assign(n + 1,-1);
        int a = func(0,n-2,nums);
        dp.assign(n + 1,-1);
        int b = func(1,n-1,nums);

        return max(a,b);
    }
};