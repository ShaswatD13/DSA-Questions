class Solution {
public:
    long long sequence(int n) {
        long long ans = 0;
        long long num = 1;
        long long mod = 1000000007;

        for(int i = 1; i <= n; i++) {
            long long product = 1;

            for(int j = 1; j <= i; j++) {
                product = (product * num) % mod;
                num++;
            }

            ans = (ans + product) % mod;
        }

        return ans;
    }
};