/*
 * LeetCode: 2060 - Check if an Original String Exists Given Two Encoded Strings
 * Link: https://leetcode.com/problems/check-if-an-original-string-exists-given-two-encoded-strings/
 * Difficulty: Hard
 * Time: O(nmD*L) where m and n are the dimensions of the grid and D is the maximum difference in lengths
 * Space: O(nmD)
*/
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    string a,b;
    bool failed[41][41][2000]={};
    bool solve(int i,int j,int d){
        if(!a[i]&&!b[j]) return d==0;
        if(failed[i][j][d+1000]) return false;
        if(isdigit(a[i])){
            for(int k=i,v=0;isdigit(a[k]);k++){
                v=v*10+a[k]-'0';
                if(solve(k+1,j,d+v)) return true;
            }
        }
        else if(isdigit(b[j])){
            for(int k=j,v=0;isdigit(b[k]);k++){
                v=v*10+b[k]-'0';
                if(solve(i,k+1,d-v)) return true;
            }
        }
        else if(d<0){
            if(a[i]&&solve(i+1,j,d+1)) return true;
        }
        else if(d>0){
            if(b[j]&&solve(i,j+1,d-1)) return true;
        }
        else if(a[i]==b[j]&&solve(i+1,j+1,0)) return true;

        failed[i][j][d+1000]=true;
        return false;
    }
    bool possiblyEquals(string s1,string s2){
        a=s1,b=s2;
        return solve(0,0,0);
    }
};