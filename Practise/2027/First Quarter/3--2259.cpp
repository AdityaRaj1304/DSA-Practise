#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

// class Solution { //O(n^2)
// public:
//     string removeDigit(string number, char digit) {
//         string ans = "";
//         for(int i=number.size()-1;i>=0;i--){
//             if(number[i]==digit){
//                 string temp = number.substr(0,i)+number.substr(i+1);
//                 ans=max(ans,temp);
//             }
//         }
//         return ans;
//     }
// };

class Solution {
public:
    string removeDigit(string number, char digit) {
        int n=number.size() , idx=-1;
        for(int i=0;i<n;i++){
            if(number[i]==digit){
                idx=i;
                if(i+1<n&&number[i+1]>digit){
                    break;
                }
            }
        }
        number.erase(idx,1);
        return number;
    }
};