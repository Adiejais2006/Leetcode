// Last updated: 12/11/2026, 1:33:22 AM
1class Solution {
2public:
3    int firstUniqChar(string s) {
4        unordered_map<int,int>mpp;
5        for(auto it:s){
6            mpp[it]++;
7        }
8        for(int i = 0 ; i<s.size() ; i++){
9            if(mpp[s[i]]==1)return i;
10        }
11        return -1;
12    }
13};