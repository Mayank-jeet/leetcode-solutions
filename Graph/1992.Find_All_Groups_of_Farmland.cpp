/*
 * LeetCode: 1992 - Find All Groups of Farmland
 * Link: https://leetcode.com/problems/count-fertile-pyramids-in-a-land/
 * Difficulty: Medium
 * Time: O(m*n) where m and n are the number of rows and columns in the grid
 * Space: O(m*n)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> traverse(vector<vector<int>>& land,vector<vector<int>>& vis,pair<int,int> start){
        vector<int> ans={start.first,start.second};
        queue<pair<int,int>> q;
        q.push(start);
        vis[start.first][start.second]=1;
        vector<int> xCorr={0,1},yCorr={1,0};
        int m=land.size(),n=land[0].size();
        while(!q.empty()){
            auto [x,y]=q.front();
            q.pop();
            for(int i=0;i<2;i++){
                int newX=x+xCorr[i],newY=y+yCorr[i];
                if(newX>=m || newY>=n || vis[newX][newY] || !land[newX][newY]) continue;
                vis[newX][newY]=1;
                q.push({newX,newY});
            }
            if(q.empty()){
                ans.push_back(x);
                ans.push_back(y);
            }
        }
        return ans;
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size(),n=land[0].size();
        vector<vector<int>> vis(m,vector<int>(n,0));
        vector<vector<int>> res;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==0) vis[i][j]=1;
                else if(vis[i][j]) continue;
                else{
                    vector<int> temp=traverse(land,vis,{i,j});
                    res.push_back(temp);
                }
            }
        }
        return res;
    }
};