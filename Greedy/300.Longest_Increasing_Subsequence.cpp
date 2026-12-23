/*
 * LeetCode: 300 - Longest Increasing Subsequence
 * Link: https://leetcode.com/problems/longest-increasing-subsequence/
 * Difficulty: Medium
 * Time: O(n*log(n)) where n is the number of elements in the array
 * Space: O(n)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        vector<int> seq;
        int n=nums.size();
        for(int i=0;i<n;i++){
            auto it=lower_bound(seq.begin(),seq.end(),nums[i]);
            if(it==seq.end()) seq.push_back(nums[i]);
            else *it=nums[i];
        }
        return seq.size();
    }
};