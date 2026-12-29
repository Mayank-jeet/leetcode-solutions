/*
 * LeetCode: 3530 - Maximum Profit from Valid Topological Order in DAG
 * Link: https://leetcode.com/problems/maximum-profit-from-valid-topological-order-in-dag/
 * Difficulty: Hard
 * Time: O(n·2^n + E) where n is the number of nodes and E is the number of edges in the graph
 * Space: O(2^n)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution{
public:
    int maxProfit(int n,vector<vector<int>>& edges,vector<int>& score){
        vector<int> need(n),dp(1<<n,-1);
        for(auto& e:edges) need[e[1]]|=1<<e[0];
        dp[0]=0;
        for(int mask=0;mask<(1<<n);mask++){
            if(dp[mask]<0) continue;
            int pos=__builtin_popcount(mask)+1;
            for(int i=0;i<n;i++){
                bool used=mask&(1<<i);
                bool ready=(mask&need[i])==need[i];
                if(!used && ready){
                    int next=mask|(1<<i);
                    dp[next]=max(dp[next],dp[mask]+pos*score[i]);
                }
            }
        }
        return dp.back();
    }
};