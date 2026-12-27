/*
 * LeetCode: 532 - K-diff Pairs in an Array
 * Link: https://leetcode.com/problems/k-diff-pairs-in-an-array/
 * Difficulty: Medium
 * Time: O(n*log(n)) where n is the size of the input array
 * Space: O(n)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
        unordered_set<int> u_set;
        set<pair<int,int>> used;
        for(int el:nums){
            int el1=el-k,el2=el+k;
            vector<int> temp={el1,el};
            sort(temp.begin(),temp.end());
            if(used.count({temp[0],temp[1]})==0 && u_set.count(el1)!=0){
                used.insert({temp[0],temp[1]});
            }
            temp={el2,el};
            sort(temp.begin(),temp.end());
            if(used.count({temp[0],temp[1]})==0 && u_set.count(el2)!=0){
                used.insert({temp[0],temp[1]});
            }
            u_set.insert(el);
        }
        return used.size();
    }
};