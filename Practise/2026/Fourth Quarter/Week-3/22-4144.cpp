#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()
#define endl '\n'

class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        double ans = 0;
        for(int i=0;i<n;i++){
            double maxm = INT_MIN,minm=INT_MAX;
            for(int j=i;j<n;j++){
                maxm=max(maxm,double(nums[j]));
                minm=min(minm,double(nums[j]));
                ans+=(maxm/minm);
            }
        }
        return ans;
    }
};