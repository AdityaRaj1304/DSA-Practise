#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m = s.size() , n =sub.size();
        vector<vector<bool>>pairing(128,vector<bool>(128,false));
        for(auto&m:mappings){
            pairing[m[0]][m[1]]=true;
        }
        for(int i =0;i<=m-n;i++){
            bool valid = true;
            for(int j=i,k=0;k<n;j++,k++){
                if(s[j]==sub[k]){
                    continue;
                }
                if(!pairing[sub[k]][s[j]]){
                    valid = false;
                    break;
                }
            }
            if(valid){
                return true;
            }
        }
        return false;
    }
};