// Last updated: 12/21/2026, 7:26:30 PM
1class Solution {
2public:
3    bool containsDuplicate(vector<int>& nums) {
4        unordered_map<int,int>mpp;
5        for(auto it:nums){
6            if(mpp.find(it)!=mpp.end())return true;
7            mpp[it]++;
8        }
9        return false;
10    }
11};