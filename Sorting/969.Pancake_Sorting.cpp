/*
 * LeetCode: 969 - Pancake Sorting
 * Link: https://leetcode.com/problems/pancake-sorting/
 * Difficulty: Medium
 * Time: O(n^2)
 * Space: O(1)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> pancakeSort(vector<int>& arr) {
        vector<int> res;
        for(int x=arr.size();x>0;--x){
            int i=0;
            while(arr[i]!=x) ++i;
            reverse(arr.begin(),arr.begin()+i+1);
            res.push_back(i+1);
            reverse(arr.begin(),arr.begin()+x);
            res.push_back(x);
        }
        return res;
    }
};