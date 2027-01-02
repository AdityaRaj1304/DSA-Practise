#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

class Solution {
public:
    int longestValidSubarray(vector<int>& nums) {
        int n = nums.size();
        int ans =0;
        for(int i=0;i<n;i++){
            unordered_set<int>s;
            ll sum =0;
            for(int j=i;j<n;j++){
                s.insert(nums[j]);
                sum+=nums[j];
                int len = j-i+1;
                if(sum%len!=0){
                    continue;
                }
                ll average = sum/len;
                if(s.find(average)==s.end()){
                    ans=max(ans,len);
                }
            }
        }
        return ans;
    }
};