class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
        // unordered_map<int,int> um;
        // int n = nums.size();

        if(k < 0) return 0;

    sort(nums.begin(), nums.end());

    int n = nums.size();
    int p1 = 0, p2 = 1;
    int ans = 0;

    while(p2 < n) {

        if(p1 == p2) {
            p2++;
            continue;
        }

        int diff = nums[p2] - nums[p1];

        if(diff == k) {
            ans++;

            int x = nums[p1];
            int y = nums[p2];

            while(p1 < n && nums[p1] == x)
                p1++;

            while(p2 < n && nums[p2] == y)
                p2++;
        }
        else if(diff < k) {
            p2++;
        }
        else {
            p1++;
        }
    }

    return ans;


        // int count = 0;

        // for(int i = 0;i < n; ++i)
        // {
        //     count = count - um[k + nums[i]];
        //     um[nums[i]]++;
        // }
        // return abs(count);
    }
};