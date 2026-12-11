/*
 * LeetCode: 16 - 3Sum Closest
 * Link: https://leetcode.com/problems/3sum-closest/
 * Difficulty: Medium
 * Time: O(n²)
 * Space: O(1)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        int closest=INT_MAX;
        int ans=-1;
        sort(nums.begin(),nums.end());
        int n=nums.size();
        for(int i=0;i<n;i++){
            int left=i+1,right=n-1;
            while(left<right){
                int sum=nums[i]+nums[left]+nums[right];
                if(abs(sum-target)<closest){
                    closest=abs(sum-target);
                    ans=sum;
                }
                if(sum<target) left++;
                else right--;
            }
            if(ans==target) return ans;
        }
        return ans;
    }
};