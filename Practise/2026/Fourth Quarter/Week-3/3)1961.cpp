#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.size();
        int idx = 0;
        for(const auto&word:words){
            for(char ch:word){
                if(ch==s[idx]){
                    idx++;
                    if(idx==n){
                        return true;
                    }
                }else{
                    return false;
                }
            }
        }
        return true;
    }
};