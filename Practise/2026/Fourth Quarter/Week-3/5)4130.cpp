#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int ans = 0;
        int bob = numChildren+1;
        int extra = 0;
        while(true){
            int used = min(numAdults,4);
            int extra = 4-used;
            numAdults-=used;
            int left = 8+extra;
            if(left<=bob){
                return ans;
            }
            bob-=left;
            ans+=5;
        }
    }
};


class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int ans =0;
        while(true){
            int extra = 0;
            if(numAdults<4){
                extra = 4-numAdults;
                numAdults=0;
            }else{
                numAdults-=4;
            }
            if(8+extra>numChildren){
                return ans;
            }
            numChildren-=extra+8;
            ans+=5;
        }
        return -1;
    }
};