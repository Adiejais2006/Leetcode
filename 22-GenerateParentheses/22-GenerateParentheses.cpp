// Last updated: 12/13/2026, 6:03:32 PM
1class Solution {
2    void func(int open, int close, vector<string>& ans, string& temp) {
3        
4        if (open == 0 && close == 0) {
5            ans.push_back(temp);
6            return;
7        }
8        if (close - open > 0) {
9            if(open>0){
10            temp += '(';
11            func(open - 1, close, ans, temp);
12            temp.pop_back();
13            }
14            if(close>0){
15            temp += ')';
16            func(open, close - 1, ans, temp);
17            temp.pop_back();
18            }
19        } else {
20            if(open>0){
21            temp += '(';
22            func(open - 1, close, ans, temp);
23            temp.pop_back();
24            }
25        }
26    }
27
28public:
29    vector<string> generateParenthesis(int n) {
30        vector<string> ans;
31        string temp ="";
32        func(n, n, ans, temp);
33        return ans;
34    }
35};