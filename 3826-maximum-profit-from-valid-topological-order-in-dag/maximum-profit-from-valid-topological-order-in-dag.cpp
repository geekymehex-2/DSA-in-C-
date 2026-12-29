class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        // need[v] = bitmask of nodes that must come before v
        vector<int> need(n, 0);
        for (auto& e : edges) {
            need[e[1]] |= (1 << e[0]);
        }

        // dp[mask] = max profit after placing the nodes in mask
        vector<int> dp(1 << n, -1);
        dp[0] = 0;

        for (int mask = 0; mask < (1 << n); mask++) {
            if (dp[mask] == -1) continue;   // unreachable state

            int pos = __builtin_popcount(mask) + 1;

            for (int v = 0; v < n; v++) {
                if (mask & (1 << v)) continue;              // already placed
                if ((mask & need[v]) != need[v]) continue;  // prerequisites missing

                int next = mask | (1 << v);
                dp[next] = max(dp[next], dp[mask] + score[v] * pos);
            }
        }

        return dp[(1 << n) - 1];
    }
};