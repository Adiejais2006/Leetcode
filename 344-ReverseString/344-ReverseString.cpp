// Last updated: 12/13/2026, 5:05:02 PM
1class Solution {
2    void func(int i , int j ,vector<char>& s ){
3        if(i>=j)return ; 
4        swap(s[i],s[j]);
5        return func(i+1,j-1,s);
6    }
7public:
8    void reverseString(vector<char>& s) {
9        int n = s.size(); 
10        func(0,n-1,s);
11    }
12};