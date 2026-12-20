#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()
#define endl '\n'

class Solution {
public:
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        int n = events.size();
        ll ans = 0;
        vector<vector<ll>>dp(n,vector<ll>(3,INT_MIN));
        for(int i =0;i<n;i++){
            for(int j=0;j<3;j++){
                int x = (j+1)%3,y=(j+2)%3;
                ll curr = 0;
                if(i!=0){
                    curr = max(dp[i-1][x]-transitionCost[x][j],dp[i-1][y]-transitionCost[y][j]);
                }
                for(int k=i;k<n;k++){
                    curr+=events[k][j]-1LL*decay[j]*(k-j);
                    dp[k][j]=max(dp[k][j],curr);
                }
            }
        }
        ans = max({dp[n - 1][0], dp[n - 1][1], dp[n - 1][2]});
        return ans;
    }
};


class Solution {
public:
    long long maxScore(vector<vector<int>>& events, vector<vector<int>>& transitionCost, vector<int>& decay) {
        int n = events.size();
        long long INF = 4e18;

        vector<vector<long long>> dp(n, vector<long long>(3, -INF));

        for (int j = 0; j < n; j++) {
            for (int s = 0; s < 3; s++) {
                int p1 = (s + 1) % 3;
                int p2 = (s + 2) 

                for (int i = j; i < n; i++) {
                    cur += events[i][s] - 1LL * decay[s] * (i - j);
                    dp[i][s] = max(dp[i][s], cur);
                }
            }
        }

        return max({dp[n - 1][0], dp[n - 1][1], dp[n - 1][2]});
    }
};
