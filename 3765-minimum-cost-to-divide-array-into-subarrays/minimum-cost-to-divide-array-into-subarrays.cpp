class Solution {
public:
    typedef long long ll;
    ll minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<ll> prefixNums(n), prefixCost(n);

        prefixNums[0] = nums[0];
        prefixCost[0] = cost[0];
        for (int i = 1; i < n; i++) {
            prefixNums[i] = prefixNums[i - 1] + nums[i];
            prefixCost[i] = prefixCost[i - 1] + cost[i];
        }

        ll dp[1001];
        dp[n] = 0; 

        for (int l = n - 1; l >= 0; l--) {

            ll costBeforeStart  = (l > 0) ? prefixCost[l - 1] : 0;
            ll remainingCostSum = prefixCost[n - 1] - costBeforeStart;

            ll best = LLONG_MAX;
            for (int r = l; r < n; r++) {
                ll subarrayCostSum = prefixCost[r] - costBeforeStart;

                ll currentCost = prefixNums[r] * subarrayCostSum + k * remainingCostSum;

                best = min(best, currentCost + dp[r + 1]);
            }
            dp[l] = best;
        }

        return dp[0]; 
    }
};