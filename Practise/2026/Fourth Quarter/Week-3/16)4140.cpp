#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

class Solution {
public:
    int digitSum(int n){
        int ans =0;
        while(n){
            ans+=n%10;
            n/=10;
        }
        return ans;
    }
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        ll ans =0;
        for(int&num:nums){
            num=digitSum(num);
        }
        vector<int>cnt(82,0);
        for(int i=d;i<n;i++){
            cnt[nums[i-d]]++;
            ans+=cnt[nums[i]];
        }
        return ans;
    }
};