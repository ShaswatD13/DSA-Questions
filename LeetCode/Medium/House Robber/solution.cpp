class Solution {
public:
    vector<int> dp;
    int func(int i,vector<int>& nums)
    {
        if(i >= nums.size())
        {
            return 0;
        }

        if(dp[i] == -1)
        {
            int a = func(i + 2,nums);
            int b = func(i + 3,nums);

            dp[i] = nums[i] + max(a,b);
        }
        return dp[i];
    }
    int rob(vector<int>& nums) {
        dp.resize(nums.size() + 1,-1);

        int ans = func(0,nums);
        return max(ans,func(1,nums));
    }
};