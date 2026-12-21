// Last updated: 12/21/2026, 7:29:42 PM
1class Solution {
2public:
3    bool isAnagram(string s, string t) {
4        vector<int> mpp(26,0);
5        vector<int> mpp2(26,0);
6        for(auto it:s){
7            mpp[it-'a']++;
8        }
9        for(auto it:t){
10            mpp2[it-'a']++;
11        }
12        return mpp==mpp2;
13    }
14};