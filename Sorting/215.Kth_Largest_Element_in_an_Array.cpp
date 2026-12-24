/*
 * LeetCode: 215 - Kth Largest Element in an Array
 * Link: https://leetcode.com/problems/kth-largest-element-in-an-array/
 * Difficulty: Medium
 * Time: O(n*log(k)) where n is the number of elements in the array and k is the input parameter
 * Space: O(k)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        priority_queue<int,vector<int>,greater<int>> pq;
        for(int el:nums){
            pq.push(el);
            if(pq.size()>k) pq.pop();
        }
        return pq.top();
    }
};