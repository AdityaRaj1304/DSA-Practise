#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int n = nums.size();
        if (n == 0) return 0;

        int maxm = *max_element(nums.begin(), nums.end());
        int minm = *min_element(nums.begin(), nums.end());
        int limit = maxm - minm;

        vector<bool> isPrime(limit + 1, true);
        if (limit >= 0) isPrime[0] = false;
        if (limit >= 1) isPrime[1] = false;

        for (int i = 2; 1LL * i * i <= limit; i++) {
            if (isPrime[i]) {
                for (int j = i * i; j <= limit; j += i) {
                    isPrime[j] = false;
                }
            }
        }

        vector<int> dp(n, 1);
        int ans = 1;
        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (isPrime[abs(nums[j] - nums[i])]) {
                    dp[j] = max(dp[j], 1 + dp[i]);
                }
            }
            ans = max(ans, dp[i]);
        }
        return ans;
    }
};