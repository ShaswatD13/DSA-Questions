class Solution {
public:
    vector<vector<int>> dp;

    bool func(int i, int sum, vector<int>& nums)
    {
        if(sum == 0)
        {
            return true;
        }

        if(i >= nums.size())
        {
            return false;
        }

        if(dp[i][sum] != -1)
        {
            return dp[i][sum];
        }

        bool take = false;

        if(nums[i] <= sum)
        {
            take = func(i + 1, sum - nums[i], nums);
        }

        bool nottake = func(i + 1, sum, nums);

        return dp[i][sum] = take || nottake;
    }

    bool canPartition(vector<int>& nums)
    {
        int total = 0;

        for(int i = 0; i < nums.size(); i++)
        {
            total += nums[i];
        }

        if(total % 2 != 0)
        {
            return false;
        }

        int target = total / 2;

        dp.assign(nums.size(), vector<int>(target + 1, -1));

        return func(0, target, nums);
    }
};