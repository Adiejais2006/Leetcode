// Last updated: 12/13/2026, 2:13:33 AM
1class Solution {
2public:
3    string gcdOfStrings(string str1, string str2) {
4        if (str1 + str2 != str2 + str1) {
5            return "";
6        }
7
8        auto gcd = [](int len1, int len2) {
9            while (len2 != 0) {
10                int temp = len1 % len2;
11                len1 = len2;
12                len2 = temp;
13            }
14            return len1;
15        };
16
17        int lenGCD = gcd(str1.length(), str2.length());
18        return str1.substr(0, lenGCD);        
19    }
20};