/*
 * LeetCode: 3964 - Minimum Lights to Illuminate a Road
 * Link: https://leetcode.com/problems/minimum-lights-to-illuminate-a-road/
 * Difficulty: Medium
 * Time: O(n) where n is the length of the input array
 * Space: O(n) for the illuminated array
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> illuminated(n,0);
        for(int i=0;i<n;i++){
            if(lights[i]==0) continue;
            int v=min(lights[i],n-1);
            int back=max(0,i-v);
            illuminated[back]=max(illuminated[back],lights[i]+1);
            illuminated[i]=lights[i]+1;
        }
        int count=0,ans=0;
        for(int i=0;i<n;i++){
            count=max(count,illuminated[i]);
            if(count==0){
                ans++;
                if(i+1<n) count=max(count,illuminated[i+1]-2);
                if(i+2<n) count=max(count,illuminated[i+2]-1);
                i+=2;
            }
            else count--;
        }
        return ans;
    }
};