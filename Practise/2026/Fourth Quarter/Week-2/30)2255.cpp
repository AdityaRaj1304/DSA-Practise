#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int ans = 0;
        for(auto &w:words){
            if((s.size()>=w.size())&&s.compare(0,w.size(),w)==0) ans++;
        }
        return ans;
    }
};