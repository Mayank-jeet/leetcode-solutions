/*
 * LeetCode: 2295 - Replace Elements in an Array
 * Link: https://leetcode.com/problems/replace-elements-in-an-array/
 * Difficulty: Medium
 * Time: O(m+n) where n is the number of elements in the array and m is the number of operations
 * Space: O(n)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> u_map;
        int n=nums.size();
        for(int i=0;i<n;i++){
            u_map[nums[i]]=i;
        }
        for(auto it: operations){
            int index=u_map[it[0]];
            u_map.erase(it[0]);
            u_map[it[1]]=index;
        }
        vector<int> ans(n);
        for(auto [key,val]:u_map){
            ans[val]=key;
        }
        return ans;
    }
};