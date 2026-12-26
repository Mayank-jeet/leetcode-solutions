/*
 * LeetCode: 3842 - Toggle Light Bulbs
 * Link: https://leetcode.com/problems/toggle-light-bulbs/
 * Difficulty: Easy
 * Time: O(n) where n is the length of input array.
 * Space: O(n)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> u_map;
        for(int el:bulbs){
            u_map[el]++;
        }
        vector<int> res;
        for(auto it:u_map){
            if((it.second)%2!=0) res.push_back(it.first);
        }
        sort(res.begin(),res.end());
        return res;
    }
};