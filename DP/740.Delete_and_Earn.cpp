/*
 * LeetCode: 740 - Delete and Earn
 * Link: https://leetcode.com/problems/delete-and-earn/
 * Difficulty: Medium
 * Time: O(n+k*log(k)) where n is the length of nums and k is the number of unique elements in nums
 * Space: O(k)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        map<int,int> m;
        for(int el:nums) m[el]++;
        int take=0,skip=0,prev=-1;
        for(auto&[val,cnt]:m){
            int gain=val*cnt;
            int best=max(take,skip);
            if(val==prev+1) take=skip+gain;
            else take=best+gain;
            skip=best;
            prev=val;
        }
        return max(take,skip);
    }
};