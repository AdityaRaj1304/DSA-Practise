#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()
#define endl '\n'

class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        if(x<70){
            if(t>=(fastRate*(70-x))){
                t-=(fastRate*(70-x));
                x=70;
            }else{
                x+=(t/fastRate);
                return x;
            }
        }
        x+=t/slowRate;
        return x>100?100:x;
    }
};