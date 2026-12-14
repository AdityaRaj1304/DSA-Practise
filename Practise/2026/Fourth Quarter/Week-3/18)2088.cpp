#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(),n=grid[0].size();
        int ans =0;
        vector<vector<int>>dp(m,vector<int>(n,0));
        for(int i =m-1;i>=0;i--){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    dp[i][j]=-1;
                }else if(i==m-1||j==0||j==n-1){
                    dp[i][j]=0;
                }else{
                    dp[i][j]=min(dp[i+1][j],min(dp[i+1][j-1],dp[i+1][j+1]));
                    ans+=dp[i][j];
                }
            }
        }

        for(int i =0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    dp[i][j]=-1;
                }else if(i==0||j==0||j==n-1){
                    dp[i][j]=0;
                }else{
                    dp[i][j]=min(dp[i-1][j],min(dp[i-1][j-1],dp[i-1][j+1]));
                    ans+=dp[i][j];
                }
            }
        }
        return ans;
    }
};