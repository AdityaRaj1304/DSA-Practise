#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()



class Solution {
public:
    unordered_map<int,int>par;
    int find(int x) {
        if (par[x] == x){
            return x;
        } 
        return par[x] = find(par[x]);
    }
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int ans =0;
        for(int num:nums){
            par[num]=num;
        }
        for(int i=0,j=n-1;i<j;i++,j--){
            if(nums[i]==nums[j]){
                continue;
            }
            int parA = find(nums[i]);
            int parB = find(nums[j]);
            if(parA!=parB){
                ans++;
                par[parB]=parA;
            }
        }
        return ans;
    }
};