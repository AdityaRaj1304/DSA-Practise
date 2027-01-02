#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

class Solution {
public:
    string convert(string s, int numRows) {
        int n = s.size();
        vector<vector<char>> pattern(numRows, vector<char>(n, '/'));
        int cnt =0;
        int i=0,j=0;
        while(cnt<n){
            if(j%(numRows-1)==0){
                i=0;
                while(cnt<n&&i<numRows){
                    pattern[i][j]=s[cnt];
                    i++,cnt++;
                }
                i--;
            }else{
                i--;
                pattern[i][j]=s[cnt];
                cnt++;
            }
            j++;
        }
        int cols =j;
        string ans;
        for(int i=0;i<numRows;i++){
            for(int j=0;j<cols;j++){
                cout << (pattern[i][j] ? pattern[i][j] : '.');
                if(pattern[i][j]!='/'){
                    ans+=pattern[i][j];
                }
            }
            cout << endl;
        }
        return ans;
    }
};