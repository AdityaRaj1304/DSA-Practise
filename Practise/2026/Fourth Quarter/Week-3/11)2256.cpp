#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

using ll = long long;
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        int ans = -1;
        vector<ll>pfx(n,0);
        pfx[0]=nums[0];
        int minm = INT_MAX;
        for(int i =1;i<n;i++){
            pfx[i]=pfx[i-1]+nums[i];
        }
        for(int i=0;i<n;i++){
            int left = floor(pfx[i]/(i+1));
            int right = 0;
            if(i+1<n){
                right = floor((pfx.back()-pfx[i])/(n-i-1));
            }
            int diff = abs(left-right);
            if(diff<minm){
                ans=i;
                minm=diff;
            }
        }
        return ans;
    }
};