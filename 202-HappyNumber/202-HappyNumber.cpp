// Last updated: 12/9/2026, 2:26:08 AM
1class Solution {
2      int summer(int n) {
3        int sum = 0;
4        while (n != 0) {
5            int r = n % 10;
6            sum += r * r;
7            n = n / 10;
8        }
9        return sum;
10    }
11public:
12    bool isHappy(int n) {
13        int slow = n ; 
14        int fast = n ;
15        while(fast!=1){
16            slow=summer(slow);
17            fast = summer(fast);
18            fast = summer(fast);
19            if(slow==fast && slow!=1){
20                return false;
21            }
22        }
23        return true;
24    }
25};