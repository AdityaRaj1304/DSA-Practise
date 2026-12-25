#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()
#define endl '\n'

class Solution {
public:
    int flipLights(int n, int presses) {
        unordered_set<int>s;
        for(int mask = 0; mask < 16; mask++) {
            int cnt = __builtin_popcount(mask);
            if(cnt > presses || (presses - cnt) % 2 != 0){
                continue;
            }
            int state = 0;
            for(int i = 1; i <= min(n, 3); i++) {
                int bulb = 1;
                if(mask & 1) bulb ^= 1;
                if((mask & 2) && i % 2 == 0) bulb ^= 1;
                if((mask & 4) && i % 2 == 1) bulb ^= 1;
                if((mask & 8) && (i - 1) % 3 == 0) bulb ^= 1;
                state = (state << 1) | bulb;
            }
            s.insert(state);
        }
        return s.size();
    }
};