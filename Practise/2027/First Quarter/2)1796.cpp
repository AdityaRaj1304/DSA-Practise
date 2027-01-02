#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

class Solution {
public:
    int secondHighest(string s) {
        int first = -1,second=-1;
        for(char ch:s){
            if(isdigit(ch)){
                int num = ch-'0';
                if(first==-1){
                    first=num;
                }else{
                    if(num>first){
                        second=first;
                        first=num;
                    }else if(num!=first&&num>second){
                        second=num;
                    }
                }
            }
        }
        return second;           
    }
};