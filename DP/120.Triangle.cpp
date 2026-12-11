/*
 * LeetCode: 120 - Triangle
 * Link: https://leetcode.com/problems/triangle/
 * Difficulty: Medium
 * Time: O(n²)
 * Space: O(n)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n=triangle.size();
        vector<int> dp(n,INT_MAX);
        dp[0]=triangle[0][0];
        for(int i=1;i<n;i++){
            for(int j=i;j>=0;j--){
                int left=INT_MAX,right=INT_MAX;
                if(j>0) left=dp[j-1];
                if(j<i) right=dp[j];
                dp[j]=min(right,left)+triangle[i][j];
            }
        }
        return *min_element(dp.begin(),dp.end());
    }
};