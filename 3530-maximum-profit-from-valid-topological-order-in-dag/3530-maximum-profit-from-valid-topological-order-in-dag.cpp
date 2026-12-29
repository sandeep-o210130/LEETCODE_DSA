class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        // Step 1: for every node, a bitmask of the nodes that must come before it
        vector<int> need(n, 0);
        for (auto& e : edges) need[e[1]] |= 1 << e[0];
        // Step 2: best[mask] = top profit when exactly the set "mask" fills the first positions
        vector<int> best(1 << n, -1);
        best[0] = 0;
        for (int mask = 0; mask < (1 << n); mask++) {
            if (best[mask] < 0) continue;
            // Step 3: the next node takes this position
            int pos = __builtin_popcount(mask) + 1;
            for (int v = 0; v < n; v++) {
                // Step 4: v must be unused and have all its parents already placed
                if (!(mask >> v & 1) && (need[v] & mask) == need[v]) {
                    int nxt = mask | 1 << v;
                    best[nxt] = max(best[nxt], best[mask] + score[v] * pos);
                }
            }
        }
        // Step 5: every node placed
        return best[(1 << n) - 1];
    }
};