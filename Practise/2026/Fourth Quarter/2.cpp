#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

string helper(string s,int k){
    k%=26;
    string ans = "";
    for(char ch:s){
        ans+=((ch-'a'-k+26)%26)+'a';
    }
    return ans;
}

class Solution {
public:
    string decryptMessage(string s) {
        int n = s.size();
        string ans  ="";
        vector<string>words;
        int i =0;
        while(i<n){
            int st = i;
            while(i<n&&s[i]!='#'){
                i++;
            }
            string word = s.substr(st,i-st);
            i++;
            int k = 0;
            while (i < n && isdigit(s[i])) {
                k = k * 10 + (s[i] - '0');
                i++;
            }
            words.push_back(helper(word,k));
            i++;
        }
        for(int i=0;i<words.size();i++){
            if(i>0){
                ans+=" ";
            }
            ans+=words[i];
        }
        return ans;
    }
};
