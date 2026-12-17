// Last updated: 12/17/2026, 4:42:30 PM
1class Solution {
2    unordered_map<int,int>mpp;
3public:
4    int fib(int n) {
5        if(n<=0)return 0 ; 
6        if(n==1)return 1;
7        if(mpp.find(n)!=mpp.end())return mpp[n];
8        return mpp[n] =  fib(n-1) + fib(n-2);
9    }
10};