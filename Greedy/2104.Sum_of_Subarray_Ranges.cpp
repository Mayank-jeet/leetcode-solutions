/*
 * LeetCode: 2104 - Sum of Subarray Ranges
 * Link: https://leetcode.com/problems/sum-of-subarray-ranges/
 * Difficulty: Medium
 * Time: O(n²)
 * Space: O(1)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            int minimum=nums[i],maximum=nums[i];
            for(int j=i;j<n;j++){
                minimum=min(minimum,nums[j]);
                maximum=max(maximum,nums[j]);
                ans+=(long long)(maximum-minimum);
            }
        }
        return ans;
    }
};