// Last updated: 12/12/2026, 12:13:36 PM
1class Solution {
2public:
3    long long maxProduct(vector<int>& nums) {
4        long long a = 0, b = 0;  
5        for (int x : nums) {
6            x = abs(x);
7            if (x > a) {
8                b = a;
9                a = x;
10            } else if (x > b) {
11                b = x;
12            }
13        }
14        return a * b * 100'000;
15    }
16};