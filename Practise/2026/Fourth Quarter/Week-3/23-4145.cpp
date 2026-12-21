#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()
#define endl '\n'

class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        int n = nums.size();
        int ans =0;
        unordered_map<int,int>freq;
        for(int num:nums){
            freq[num]++;
        }
        for(auto it:freq){
            ans+= it.second-1;
        }
        return ans;
    }
};