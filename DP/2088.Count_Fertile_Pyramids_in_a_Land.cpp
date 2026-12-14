/*
 * LeetCode: 2088 - Count Fertile Pyramids in a Land
 * Link: https://leetcode.com/problems/count-fertile-pyramids-in-a-land/
 * Difficulty: Hard
 * Time: O(m*n) where m and n are the number of rows and columns in the grid
 * Space: O(m*n)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int count(vector<vector<int>>& g){
        int m=g.size(),n=g[0].size();
        vector<vector<int>> dp(m,vector<int>(n,0));
        int res=0;
        for(int i=m-1;i>=0;i--){
            for(int j=0;j<n;j++){
                if(!g[i][j])continue;
                if(i==m-1||j==0||j==n-1)dp[i][j]=1;
                else dp[i][j]=min({dp[i+1][j-1],dp[i+1][j],dp[i+1][j+1]})+1;
                res+=dp[i][j]-1;
            }
        }
        return res;
    }
    int countPyramids(vector<vector<int>>& grid){
        int ans=count(grid);
        reverse(grid.begin(),grid.end());
        ans+=count(grid);
        return ans;
    }
};