// Last updated: 12/10/2026, 10:58:24 PM
1class Solution {
2public:
3    vector<int> nextGreaterElements(vector<int>& nums) {
4        int n = nums.size();
5        vector<int>ans(n); 
6        stack<int>st;
7        for(int i = 2*n-1 ; i>=0 ; i--){
8            while(!st.empty() && nums[st.top()] <=nums[i%n]) st.pop();
9            if(st.empty()) ans[i%n]= -1;
10            else ans[i%n]= nums[st.top()];
11            st.push(i%n);
12        }
13        return ans ;
14    }
15};