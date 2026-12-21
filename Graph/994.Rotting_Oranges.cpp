/*
 * LeetCode: 994 - Rotting Oranges
 * Link: https://leetcode.com/problems/rotting-oranges/
 * Difficulty: Medium
 * Time: O(m*n) where m and n are the dimensions of the grid
 * Space: O(m*n)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m=grid.size(),n=grid[0].size();
        vector<vector<bool>> vis(m,vector<bool>(n,false));
        queue<pair<int,int>> q;
        int count=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1) count++;
                else if(grid[i][j]==2){
                    q.push({i,j});
                    vis[i][j]=true;
                }
            }
        }
        int ans=0;
        vector<int> dx={0,0,1,-1};
        vector<int> dy={1,-1,0,0};
        while(!q.empty() && count){
            int nodes=q.size();
            for(int i=0;i<nodes;i++){
                auto [x,y]=q.front();
                q.pop();
                for(int j=0;j<4;j++){
                    int newX=x+dx[j],newY=y+dy[j];
                    if(newX<0 || newX>=m || newY<0 || newY>=n || vis[newX][newY] || grid[newX][newY]==0) continue;
                    q.push({newX,newY});
                    vis[newX][newY]=true;
                    count--;
                }
            }
            ans++;
        }
        if(count!=0) return -1;
        return ans;
    }
};