// Last updated: 12/23/2026, 2:55:12 PM
1class Solution {
2public:
3    vector<int> twoSum(vector<int>& numbers, int target) {
4         int n = numbers.size(); 
5        vector<int> ans;
6        int i = 0 ; 
7        int j = n-1; 
8        while(i<j){
9            int val = numbers[i] + numbers[j]; 
10            if(val==target)return {i+1,j+1};
11            if(val<target) i++;
12            else j--;
13        }
14        return {};
15    }
16};