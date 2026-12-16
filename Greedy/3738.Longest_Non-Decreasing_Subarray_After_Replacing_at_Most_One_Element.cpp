/*
 * LeetCode: 3738 - Longest Non-Decreasing Subarray After Replacing at Most One Element
 * Link: https://leetcode.com/problems/longest-non-decreasing-subarray-after-replacing-at-most-one-element/
 * Difficulty: Medium
 * Time: O(n)
 * Space: O(1)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> subCount(vector<int>& nums,int index){
        int count=1;
        int n=nums.size();
        while(index<n-1 && nums[index]<=nums[index+1]){
            count++;
            index++;
        }
        return {count,index};
    }
    int longestSubarray(vector<int>& nums) {
        int n=nums.size();
        int count=1;
        int start=-1;
        for(int i=0;i<n-1;i++){
            if(nums[i]<=nums[i+1]) count++;
            else{
                start=i;
                break;
            }
        }
        if(start==-1) return n;
        int ans=count+1;
        int prev=count;
        while(start<n-1){
            vector<int> cur=subCount(nums,start+1);
            ans=max(ans,max(prev,cur[0])+1);
            if(start+2<n && nums[start]<=nums[start+2]){
                vector<int> rest=subCount(nums,start+2);
                ans=max(ans,prev+1+rest[0]);
            }
            if(prev>=2 && nums[start-1]<=nums[start+1]) ans=max(ans,prev+cur[0]);
            prev=cur[0];
            start=cur[1];
        }
        return ans;
    }
};