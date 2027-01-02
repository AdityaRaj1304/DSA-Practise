#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

class Solution {
public:
    int helper(int num){
        int ans =0;
        vector<int>freq(10,0);
        while(num){
            freq[num%10]++;
            num/=10;
        }
        for(int i=0;i<10;i++){
            if(freq[i]>1){
                ans+=(freq[i]*i);
            }
        }
        return ans;
    }
    int scoresSum(vector<int>& nums) {
        int ans =0;
        for(int num:nums){
            ans+=helper(num);
        }
        return ans;
    }
};