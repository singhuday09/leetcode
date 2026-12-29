
class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> pre(n, 0);
        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];

            pre[v] |= (1 << u);
        }
        int totalMasks = (1 << n);
        vector<int> dp(totalMasks, -1);
        dp[0] = 0;
        for (int mask = 0; mask < totalMasks; mask++) {
            if (dp[mask] == -1)
                continue;
            int position = __builtin_popcount(mask) + 1;
            for (int i = 0; i < n; i++) {
                if (mask & (1 << i))
                    continue;
                if ((mask & pre[i]) != pre[i])
                    continue;
                int newMask = mask | (1 << i);
                int newProfit = dp[mask] + score[i] * position;               
                dp[newMask] = max(dp[newMask], newProfit);
            }
        }

        return dp[totalMasks - 1];
    }
};
