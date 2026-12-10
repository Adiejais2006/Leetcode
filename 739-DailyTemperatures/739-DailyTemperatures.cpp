// Last updated: 12/10/2026, 10:54:12 PM
1class Solution {
2public:
3    vector<int> dailyTemperatures(vector<int>& nums) {
4        int n = nums.size();
5        stack<int>st;
6        vector<int>ans(n);
7        for(int i = n-1;i>=0 ; i--){
8            while(!st.empty() && nums[st.top()]<=nums[i])st.pop();
9            if(st.empty())ans[i] = 0 ;
10            else ans[i] = st.top() - i ;
11            st.push(i);
12        }
13        return ans ;
14    }
15};