class Solution {
public:
    double fractionalKnapsack(vector<int>& val, vector<int>& wt, int capacity) {
        int n = static_cast<int>(val.size());
        vector<int> order(n);
        for (int i = 0; i < n; ++i) order[i] = i;

        // Sort by descending value per unit weight without floating-point comparisons.
        sort(order.begin(), order.end(), [&](int a, int b) {
            return 1LL * val[a] * wt[b] > 1LL * val[b] * wt[a];
        });

        double answer = 0.0;
        for (int i : order) {
            if (capacity == 0) break;
            int taken = min(capacity, wt[i]);
            answer += static_cast<double>(val[i]) * taken / wt[i];
            capacity -= taken;
        }
        return answer;
    }
};