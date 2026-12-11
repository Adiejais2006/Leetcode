// Last updated: 12/11/2026, 4:53:28 PM
1class Solution {
2public:
3    bool isArraySpecial(vector<int>& nums) {
4        int n = nums.size();
5        for(int i =1  ; i<n ; i++){
6            if(nums[i]%2==nums[i-1]%2)return false;
7        }
8    return true;
9    }
10};