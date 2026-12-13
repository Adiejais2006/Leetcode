// Last updated: 12/14/2026, 12:13:32 AM
1class Solution {
2    void func(int ind, int n, vector<int>& temp, vector<vector<int>>& ans,
3              int k) {
4            if(k==0){
5                if(n==0){
6                    ans.push_back(temp);
7                }
8                return ;
9            }
10            if(ind>9)return;
11            func(ind+1 , n ,temp,ans,k);
12            temp.push_back(ind);
13            func(ind+1 , n-ind ,temp,ans,k-1);
14            temp.pop_back();
15    }
16
17public:
18    vector<vector<int>> combinationSum3(int k, int n) {
19        vector<vector<int>> ans;
20        vector<int> temp;
21        func(1, n, temp, ans, k);
22        return ans;
23    }
24};