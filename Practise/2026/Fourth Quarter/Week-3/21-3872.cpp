#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

#define all(x) x.begin(), x.end()
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n < 3) {
            return n;
        }
        vector<int> pref(n, 2), suff(n, 2);
        pref[0]=1,suff[n-1]=0;
        for(int i = 2; i < n; i++){
            if((nums[i]-nums[i-1])==(nums[i-1]-nums[i-2])) {
                pref[i] = pref[i - 1] + 1;
            }
        }
        for(int i = n - 3; i >= 0; i--){
            if((nums[i]-nums[i + 1])==(nums[i+1]-nums[i+2])) {
                suff[i] = suff[i + 1] + 1;
            }
        }
        int ans = min(*max_element(all(pref)) + 1, n);
        for(int i = 1; i < n - 1; i++){
            int gap = nums[i+1]-nums[i-1];
            if(gap%2!=0){
                continue;
            }
            int d = gap/2;
            int left = (i >= 2 && nums[i - 1] - nums[i - 2] == d) ? pref[i - 1] : 1;
            int right = (i + 2 < n && nums[i + 2] - nums[i + 1] == d) ? suff[i + 1] : 1;
            ans = max(ans, left + 1 + right);
        }
        return ans;
    }
};