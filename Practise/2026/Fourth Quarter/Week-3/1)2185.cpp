#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

class Solution {
public:
    int prefixCount(vector<string>& words, string pref) {
        int ans = 0;
        for(auto &w:words){
            if((pref.size()<=w.size())&&w.compare(0,pref.size(),pref)==0) ans++;
        }
        return ans;
    }
};