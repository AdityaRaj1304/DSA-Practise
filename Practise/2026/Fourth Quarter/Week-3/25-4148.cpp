#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()
#define endl '\n'

class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        vector<pair<bool,int>>freq(26,{false,0});
        int ans  =0;
        for(int i=0;i<chars.size();i++){
            int ch = chars[i]-'a';
            freq[ch].first=true;
            freq[ch].second=limits[i];
        }
        for(char ch:word){
            if(freq[ch-'a'].first&&freq[ch-'a'].second){
                ans++;
                freq[ch-'a'].second--;
            }
        }
        return ans;
    }
};