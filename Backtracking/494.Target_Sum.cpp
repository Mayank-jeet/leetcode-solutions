/*
 * LeetCode: 494 - Target Sum
 * Link: https://leetcode.com/problems/brace-expansion-ii/
 * Difficulty: Medium
 * Time: O(2^n) where n is the length of the input array.
 * Space: O(2^n) for the recursion stack
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int ans=0;
    void check(vector<int>& nums,int target,int index,int sum){
        if(index==nums.size()){
            if(sum==target) ans++;
            return;
        }
        check(nums,target,index+1,sum+nums[index]);
        check(nums,target,index+1,sum-nums[index]);
    }
    int findTargetSumWays(vector<int>& nums,int target){
        check(nums,target,0,0);
        return ans;
    }
};