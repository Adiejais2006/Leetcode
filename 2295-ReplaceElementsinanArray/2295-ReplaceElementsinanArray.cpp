// Last updated: 12/14/2026, 4:20:29 PM
1class Solution {
2public:
3    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
4        int n = nums.size() ;
5        unordered_map<int,int>mpp;
6        for(int i  = 0 ; i<n ; i++){
7            mpp[nums[i]] = i ; 
8        }
9        for(auto it:operations){
10            if(mpp.count(it[0])){
11                nums[mpp[it[0]]] = it[1];
12                int idx = mpp[it[0]];
13                mpp.erase(it[0]);
14                mpp[it[1]] = idx;
15            }
16        }
17        return nums;
18    }
19};