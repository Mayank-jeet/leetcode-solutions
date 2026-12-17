/*
 * LeetCode: 3872. Longest Arithmetic Sequence After Changing At Most One Element
 * Link: https://leetcode.com/problems/prime-subset-selection-i/
 * Difficulty: Medium
 * Time: O(n) where n is length of input list
 * Space: O(n)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        vector<int> pref(n,2),suff(n,2);
        pref[0]=1;
        suff[n-1]=1;
        int count=2;
        for(int i=1;i<n-1;i++){
            pref[i]=count;
            if(nums[i-1]-nums[i]!=nums[i]-nums[i+1]) count=2;
            else count++;
        }
        pref[n-1]=count;
        count=2;
        for(int i=n-2;i>0;i--){
            suff[i]=count;
            if(nums[i+1]-nums[i]!=nums[i]-nums[i-1]) count=2;
            else count++;
        }
        suff[0]=count;
        int ans=3;
        for(int i=0;i<n;i++){
            ans=max(ans,pref[i]);
            if(i<n-1) ans=max(ans,pref[i]+1);
            if(i>0) ans=max(ans,suff[i]+1);
        }
        for(int i=1;i<n-1;i++){
            if(nums[i-1]-nums[i]==nums[i]-nums[i+1]) ans=max(ans,suff[i]+pref[i]-1);
            else{
                long long diff=(long long)nums[i+1]-nums[i-1];
                if(diff%2!=0) continue;
                long long d=diff/2;
                int left=1,right=1;
                if(i>=2 && nums[i-1]-nums[i-2]==d) left=pref[i-1];
                if(i+2<n && nums[i+2]-nums[i+1]==d) right=suff[i+1];
                ans=max(ans,left+1+right);
            }
        }
        return ans;
    }
};