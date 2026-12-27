#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()


class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        ll ans =0;
        vector<vector<int>>freq(26);
        for(int i=0;i<t.size();i++){
            freq[t[i]-'a'].push_back(i);
        }
        vector<int>tracker(26,0);
        for(int i=0;i<s.size();i++){
            int ch = s[i]-'a';
            int j = freq[ch][tracker[ch]];
            ans+=abs(i-j);
            tracker[ch]++;
        }
        return ans;
    }
};