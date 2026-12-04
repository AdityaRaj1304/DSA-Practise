#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

class Solution {
public:
    int isPrefixOfWord(string sentence, string searchWord) {
        int n = searchWord.size();
        int ans =1;
        string word = "";
        for(char ch:sentence){
            if(ch==' '){
                ans++;
                if((word.size()<=n)&&word.compare(0,n,searchWord)==0){
                    return ans;
                }
            }else{
                word+=ch;
            }   
        }
        if(word.compare(0,n,searchWord)==0){
            return ans+1;
        }
        return -1;
    }
};