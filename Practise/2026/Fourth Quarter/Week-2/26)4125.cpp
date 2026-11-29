#include <bits/stdc++.h>
using namespace std;
using ll = long long;

class Solution {
public:
    int reverse(int num){
        int ans = 0;
        while(num){
            ans=ans*10+num%10;
            num/=10;
        }
        return ans;
    }
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>s;
        for(int num:nums){
            s.insert(num);
        }
        for(auto&num:s){
            if(s.find(reverse(num))==s.end()){
                return num;
            }
        }
        return -1;
    }
};