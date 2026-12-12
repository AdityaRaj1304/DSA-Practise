#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        ll first = 0,second = 0;
        for(int num:nums){
            if(abs(num)>first){
                second=first;
                first=abs(num);
            }else if(abs(num)>second){
                second=abs(num);
            }
        }
        return first*second*1e5;
    }
};