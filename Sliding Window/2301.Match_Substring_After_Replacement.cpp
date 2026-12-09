/*
 * LeetCode: 2301 - Match Substring After Replacement
 * Link: https://leetcode.com/problems/match-substring-after-replacement/
 * Difficulty: Medium
 * Time: O(n·m+k) where n is the length of the input string, m is the length of the substring, and k is the number of mappings
 * Space: O(k) where k is the number of mappings
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool matchReplacement(string s,string sub,vector<vector<char>>& mappings) {
        unordered_map<char,unordered_set<char>> canBe;
        for(auto& p:mappings)canBe[p[0]].insert(p[1]);
        int n=s.size(),m=sub.size();
        for(int i=0;i+m<=n;i++){
            bool ok=true;
            for(int j=0;j<m;j++){
                char a=sub[j],b=s[i+j];
                if(a==b)continue;
                if(canBe.count(a)&&canBe[a].count(b))continue;
                ok=false;
                break;
            }
            if(ok)return true;
        }
        return false;
    }
};