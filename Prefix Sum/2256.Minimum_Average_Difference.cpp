/*
 * LeetCode: 2256. Minimum Average Difference
 * Link: https://leetcode.com/minimum-average-difference/
 * Difficulty: Medium
 * Time: O(n) where n is size of input vector
 * Space: O(1)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long left=accumulate(nums.begin(),nums.end(),0LL);
        long long right=0;
        int ans=n-1;
        long long diff=left/n;
        for(int i=n-1;i>0;i--){
            left-=nums[i];
            right+=nums[i];
            long long newDiff=abs(left/i-right/(n-i));
            if(newDiff<=diff){
                ans=i-1;
                diff=newDiff;
            }
        }
        return ans;
    }
};