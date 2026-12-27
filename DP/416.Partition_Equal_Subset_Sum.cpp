/*
 * LeetCode: 416 - Partition Equal Subset Sum
 * Link: https://leetcode.com/problems/partition-equal-subset-sum/
 * Difficulty: Medium
 * Time: O(n*target) where n is the number of elements in nums and target is the sum of nums divided by 2
 * Space: O(n*target)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool canPartition(vector<int>& nums) {
        long long sum=accumulate(nums.begin(),nums.end(),0);
        if(sum%2!=0) return false;
        int target=sum/2;
        int n=nums.size();
        vector<vector<bool>> dp(n,vector<bool>(target+1,false));
        for(int i=0;i<n;i++) dp[i][0]=true;
        if(nums[0]<=target) dp[0][nums[0]]=true;
        for(int i=1;i<n;i++){
            for(int j=1;j<=target;j++){
                bool notTake=dp[i-1][j];
                bool take=false;
                if(nums[i]<=j) take=dp[i-1][j-nums[i]];
                dp[i][j]=take|notTake;
            }
        }
        return dp[n-1][target];
    }
};