#include <bits/stdc++.h>
using namespace std;
using ll = long long;

class Solution {
public:
    const int MOD = 1e9 + 7;
    long long modpow(long long a, long long b) {
        long long res = 1;
        while (b > 0) {
            if (b & 1)
                res = (res * a) % MOD;

            a = (a * a) % MOD;
            b >>= 1;
        }
        return res;
    }

    int countValidStrings(int n, int k) {
        return (1LL * modpow(26, k) * modpow(25, n-k)) % MOD;
    }
};