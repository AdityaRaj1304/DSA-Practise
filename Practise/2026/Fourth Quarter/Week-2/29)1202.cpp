#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

class DisjointSet {
public:
    int n;
    vector<int> par, rank;

    DisjointSet(int n) {
        this->n = n;
        rank.assign(n + 1, 0);
        for (int i = 0; i <= n; i++) {
            par.push_back(i);
        }
    }

    int find(int x) {
        if (par[x] == x) {
            return x;
        }
        return par[x] = find(par[x]);
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);
        if(a==b){
            return;
        }
        if(a<b){
            swap(a,b);
        }
        par[b]=a;
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DisjointSet dsu(n);
        for(auto&p:pairs){
            dsu.unite(p[0],p[1]);
        }
        unordered_map<int,vector<int>>grp;
        for(int i=0;i<n;i++){
            grp[dsu.find(i)].push_back(i);
        }
        for(int i=0;i<grp.size();i++){
            string letters;
            for(auto&i:grp[i]){
                letters+=s[i];
            }
            sort(all(letters));
            for(int j=0;j<grp[i].size();j++){
                s[grp[i][j]]=letters[j];
            }
        }
        return s;
    }
};