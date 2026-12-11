/*
 * LeetCode: 3983 - Subsequence After One Replacement
 * Link: https://leetcode.com/problems/subsequence-after-one-replacement/
 * Difficulty: Medium
 * Time: O(n+m) where n is the length of s and m is the length of t
 * Space: O(n) 
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool canMakeSubsequence(string s,string t){
        int n=s.size(),m=t.size();
        vector<int> pre(n+1,m+1),suf(n+1,-1);
        pre[0]=0;
        int j=0;
        for(int i=0;i<n;i++){
            while(j<m && t[j]!=s[i]) j++;
            if(j==m) break;
            j++;
            pre[i+1]=j;
        }
        suf[n]=m;
        j=m-1;
        for(int i=n-1;i>=0;i--){
            while(j>=0 && t[j]!=s[i]) j--;
            if(j<0) break;
            suf[i]=j;
            j--;
        }
        for(int i=0;i<n;i++) if(pre[i]<suf[i+1]) return true;
        return false;
    }
};