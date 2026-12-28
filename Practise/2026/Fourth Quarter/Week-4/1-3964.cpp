#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        int ans =0;
        vector<int>sweep(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]){
                int left = max(0,i-lights[i]);
                int right = min(n-1,i+lights[i]);
                sweep[left]++;
                sweep[right]--;
            }
        }
        vector<int>bulbs(n,0);
        int cnt =0;
        for(int i =0;i<n;i++){
            cnt+=sweep[i];
            if(cnt){
                bulbs[i]=1;
            }
        }
        for(int i=0;i<n;i++){
            if(bulbs[i]==0){
                ans++;
                i+=2;
            }
        }
        return ans;
    }
};