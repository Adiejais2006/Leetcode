// Last updated: 12/17/2026, 5:57:48 PM
1class Solution {
2public:
3    int findComplement(int num) {
4        string binary = "";
5        while (num != 0) {
6            binary += num % 2 + '0';
7            num /= 2;
8        }
9        reverse(binary.begin(), binary.end());
10        for (int i = 0; i < binary.size(); i++) {
11            if (binary[i] == '0')
12                binary[i] = '1';
13            else
14                binary[i] = '0';
15        }
16        int ans = 0;
17        for (int i = 0; i < binary.size(); i++) {
18            ans = ans * 2 + (binary[i] - '0');
19        }
20        return ans;
21    }
22};