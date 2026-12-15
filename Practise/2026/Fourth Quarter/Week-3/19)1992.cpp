#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define all(x) x.begin(), x.end()

class Solution {
public:
    int minRow, minCol, maxRow, maxCol;
    vector<int> bfs(vector<vector<int>>&land,int r,int c,vector<vector<bool>>&vis){
        int m = land.size(),n = land[0].size();
        queue<pair<int,int>>q;
        q.push({r,c});
        vis[r][c]=true;
        vector<int>dx={-1,0,1,0};
        vector<int>dy={0,1,0,-1};
        while(!q.empty()){
            minRow=min(minRow,r);
            minCol=min(minCol,c);
            maxRow=max(maxRow,r);
            maxCol=max(maxCol,c);
            for(int i=0;i<4;i++){
                int nR=r+dx[i];
                int nC=c+dy[i];
                if(nR>=0&&nR<m&&nC>=0&&nC<n&&land[nR][nC]==1&&!vis[nR][nC]){
                    q.push({nR,nC});
                    vis[nR][nC]=true;
                }
            }
        }
        return {minRow,minCol,maxRow,maxCol};
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size(),n=land[0].size();
        vector<vector<bool>>vis(m,vector<bool>(n,false));
        vector<vector<int>>ans;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                minRow=i,maxRow=i,minCol=j,maxCol=j;
                if(land[i][j]==1&&!vis[i][j]){
                    ans.push_back(bfs(land,i,j,vis));
                }
            }
        }
        return ans;
    }   
};