class Solution {
public:
    int n;
    typedef long long ll;
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n = nums.size();
        vector<ll> prefixnums(n, 0);
        vector<ll> prefixcost(n, 0);
        prefixnums[0] = nums[0];
        prefixcost[0] = cost[0];
        for (int i = 1; i < n; i++) {
            prefixnums[i] = prefixnums[i - 1] + nums[i];
            prefixcost[i] = prefixcost[i - 1] + cost[i];
        }
        ll dp[1001];
        dp[n]=0;
        for (int l = n - 1; l >= 0; l--) {
            ll costBeforeStart = (l > 0) ? prefixcost[l - 1] : 0;
            ll remainingCostSum = prefixcost[n - 1] - costBeforeStart;
            ll best = LLONG_MAX;
            for (int r = l; r < n; r++) {
                ll subarrayCostSum = prefixcost[r] - costBeforeStart;
                ll currentcost =
                    prefixnums[r] * subarrayCostSum + k * remainingCostSum;
                best = min(best, currentcost + dp[r + 1]);
            }
            dp[l] = best;
        }

        return dp[0];
    }
};