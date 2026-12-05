#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        vector<char>st;
        for(char ch:s){
            if(!st.empty()&&(abs(st.back()-ch)==1||abs(st.back()-ch)==25)){
                st.pop_back();
            }else{
                st.push_back(ch);
            }
        }
        string ans(all(st));
        return ans;
    }
};