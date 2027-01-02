#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

class Solution {
public:
    const int MOD = 1e9+7;
    ll binpow(ll a, ll b, ll mod) {
        ll ans = 1;
        while (b > 0) {
            if (b & 1) ans = (ans * a) % mod;
            a = (a * a) % mod;
            b >>= 1;
        }
        return ans;
    }
    int maximumPowerValue(int n) {
        if(n<=2)return 1;
        int st =2 , end=n-1;
        while (st < end) {
            int mid = st + (end - st) / 2;
            double left = log(mid);
            double right = (n - mid - 1) * log1p(1.0 / mid);
            if (left >= right) {
                end = mid;
            } else {
                st = mid + 1;
            }
        }
        return (int)binpow(st,n-st,MOD);
    }
};