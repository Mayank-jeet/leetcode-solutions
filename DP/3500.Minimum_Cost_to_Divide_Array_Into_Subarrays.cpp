/*
 * LeetCode: 3500 - Minimum Cost to Divide Array Into Subarrays
 * Link: https://leetcode.com/problems/minimum-cost-to-divide-array-into-subarrays/
 * Difficulty: Hard
 * Time: O(n^2) where n is the size of the input array
 * Space: O(n)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n=nums.size();
        vector<long long> P(n+1,0),C(n+1,0);
        for(int i=0;i<n;i++){
            P[i+1]=P[i]+nums[i];
            C[i+1]=C[i]+cost[i];
        }
        vector<long long> dp(n+1,LLONG_MAX);
        dp[0]=0;
        for(int j=1;j<=n;j++){
            for(int i=0;i<j;i++){
                long long cur=dp[i]+P[j]*(C[j]-C[i])+(long long)k*(C[n]-C[i]);
                dp[j]=min(dp[j],cur);
            }
        }
        return dp[n];
    }
};