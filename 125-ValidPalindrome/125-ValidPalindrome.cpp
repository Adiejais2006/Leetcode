// Last updated: 12/23/2026, 2:45:05 PM
1class Solution {
2public:
3    bool isPalindrome(string s) {
4        int n  = s.size(); 
5        int i = 0;
6        int j = n - 1;
7        while (i < j) {
8            while (i < j  && !isalnum(s[i])) {
9                i++;
10            }
11            while( i < j &&  !isalnum(s[j])) {
12                j--;
13               
14            }
15            if (tolower(s[i]) != tolower(s[j]))
16                return false;
17            else {
18                i++;
19                j--;
20            }
21        }
22        return true;
23    }
24};