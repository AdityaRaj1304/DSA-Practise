#include <bits/stdc++.h>
using namespace std;
using ll = long long;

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

    void unionByRank(int a, int b) {
        int parA = find(a);
        int parB = find(b);
        if (rank[parA] == rank[parB]) {
            par[parB] = parA;
            rank[parA]++;
        } else if (rank[parA] > rank[parB]) {
            par[parB] = parA;
        } else {
            par[parA] = parB;
        }
    }

    bool unionPossible(int a, int b , vector<vector<int>>&res){
        int parA= find(a);
        int parB = find(b);
        for(auto&r:res){
            int parX=find(r[0]);
            int parY=find(r[1]);
            if((parX==parA&&parY==parB)||(parX==parB&&parY==parA)){
                return false;
            }
        }
        return true;
    }
};

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DisjointSet dsu(n);
        vector<bool>ans;
        for(auto&req:requests){
            int u = req[0];
            int v = req[1];
            if(dsu.find(u)==dsu.find(v)){
                ans.push_back(true);
            }else if(dsu.unionPossible(u,v,restrictions)){
                dsu.unionByRank(u,v);
                ans.push_back(true);
            }else{
                ans.push_back(false);
            }
        }
        return ans;
    }
};

