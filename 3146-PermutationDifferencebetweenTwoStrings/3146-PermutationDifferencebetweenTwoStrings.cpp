// Last updated: 12/11/2026, 4:51:44 PM
1class Solution {
2public:
3    int findPermutationDifference(string s, string t) {
4        unordered_map<int,int>mpp;
5        for(int i = 0 ; i<s.size() ; i++){
6            mpp[s[i]] = i ;
7
8        }
9        int ans = 0 ; 
10        for(int i = 0 ; i<t.size() ;i++){
11            ans +=  abs(i - mpp[t[i]]);
12        }
13        return ans ;
14    }
15};