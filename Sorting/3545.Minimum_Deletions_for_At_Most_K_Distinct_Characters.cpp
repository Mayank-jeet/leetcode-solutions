/*
 * LeetCode: 3545 - Minimum Deletions for At Most K Distinct Characters
 * Link: https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/
 * Difficulty: Easy
 * Time: O(26*log(26)) where n is the number of elements in the array and m is the number of operations
 * Space: O(26)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> m(26,0);
        for(char el:s) m[el-'a']++;
        sort(m.begin(),m.end());
        int index=0;
        while(m[index]==0) index++;
        int ans=0;
        for(int i=index;i<26-k;i++){
            ans+=m[i];
        }
        return ans;
    }
};