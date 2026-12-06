#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        ll total = accumulate(all(nums),0LL);
        if (total == k){
            return {};
        } 
        if (total < k){
            return nums;
        } 
        sort(all(nums));
        ll pfx = 0;
        for (int i = 0; i < (int)nums.size(); i++) {
            pfx += nums[i];
            if (pfx == k) {
                if (nums.back() > nums[i]) {
                    swap(nums[i], nums.back());
                } else if (nums[0] < nums[i]) {
                    rotate(nums.begin(), nums.begin() + 1, nums.end());
                } else {
                    return {}; 
                }
                break;
            }
        }
        return nums;
    }
};