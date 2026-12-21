#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()
#define endl '\n'

using ll = long long;
class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        int n = nums.size();
        ll ans = n;
        int cnt = 0;
        for(int i=1;i<nums.size();i++){
            if(nums[i]==nums[i-1]){
                cnt++;
            }else{
                cnt=0;
            }
            ans+=cnt;
        }
        return ans;
    }
};