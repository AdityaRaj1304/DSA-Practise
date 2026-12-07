#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int ans = 0;
        for(int i=0;i<n;i++){
            if(hamsters[i]=='H'){
                if(i-1>=0&&hamsters[i-1]=='#'){
                    continue;
                }else{
                    if(i+1<n&&hamsters[i+1]=='.'){
                        ans++;
                        hamsters[i+1]='#';
                    }else if(i-1>=0&&hamsters[i-1]=='.'){
                        ans++;
                        hamsters[i+1]='#';
                    }else{
                        return -1;
                    }
                }
            }
        }
        return ans;
    }
};