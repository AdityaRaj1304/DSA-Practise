#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()
#define endl '\n'

#define ll long long
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        ll ans =0;
        for(int i=0;i<n;i++){
            int minm =INT_MAX,maxm=INT_MIN;
            for(int j=i;j<n;j++){
                minm=min(minm,nums[j]);
                maxm=max(maxm,nums[j]);
                ans+=(maxm-minm);
            }
        }
        return ans;
    }
};