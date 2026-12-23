/*
 * LeetCode: 2262 - Total Appeal of A String
 * Link: https://leetcode.com/problems/total-appeal-of-a-string/
 * Difficulty: Hard
 * Time: O(n) where n is size of input vector
 * Space: O(1)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long appealSum(string s) {
        long long ans=0,curr=0;
        unordered_map<char,int> u_map;
        int n=s.length();
        for(int i=0;i<n;i++){
            int last=-1;
            if(u_map.count(s[i])!=0) last=u_map[s[i]];
            curr+=i-last;
            ans+=curr;
            u_map[s[i]]=i;
        }
        return ans;
    }
};