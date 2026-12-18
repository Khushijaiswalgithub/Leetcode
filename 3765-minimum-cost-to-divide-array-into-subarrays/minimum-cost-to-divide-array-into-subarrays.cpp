class Solution {
public:
    typedef long long ll;

int n;
ll dp[1001];

ll findMinCost(int pos, int k, vector<ll>& sumNums, vector<ll>& sumCost) {

    if (pos == n)
        return 0;

    if (dp[pos] != -1)
        return dp[pos];

    ll answer = LLONG_MAX;

    ll prevCost = (pos == 0) ? 0 : sumCost[pos - 1];
    ll totalRemaining = sumCost[n - 1] - prevCost;

    for (int j = pos; j < n; j++) {

        ll segmentCost = sumCost[j] - prevCost;

        ll partitionCost = sumNums[j] * segmentCost
                         + 1LL * k * totalRemaining;

        answer = min(answer, partitionCost +
                      findMinCost(j + 1, k, sumNums, sumCost));
    }

    return dp[pos] = answer;
}

ll minimumCost(vector<int>& nums, vector<int>& cost, int k) {

    n = nums.size();

    vector<ll> numPrefix(n), costPrefix(n);

    for (int i = 0; i < n; i++) {
        numPrefix[i] = nums[i] + (i > 0 ? numPrefix[i - 1] : 0);
        costPrefix[i] = cost[i] + (i > 0 ? costPrefix[i - 1] : 0);
    }

    memset(dp, -1, sizeof(dp));

    return findMinCost(0, k, numPrefix, costPrefix);
}
};