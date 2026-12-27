/*
 * LeetCode: 532 - K-diff Pairs in an Array
 * Link: https://leetcode.com/problems/k-diff-pairs-in-an-array/
 * Difficulty: Medium
 * Time: O(n*log(n)) where n is the size of the input array
 * Space: O(1)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
        int ans=0;
        sort(nums.begin(),nums.end());
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(i>0 && nums[i]==nums[i-1]) continue;
            int low=i+1,high=n-1;
            int target=k+nums[i];
            while(low<=high){
                int middle=low+(high-low)/2;
                if(nums[middle]==target){
                    ans++;
                    break;
                }
                else if(nums[middle]>target) high=middle-1;
                else low=middle+1;
            }
        }
        return ans;
    }
};