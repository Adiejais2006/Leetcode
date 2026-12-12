// Last updated: 12/13/2026, 2:11:07 AM
1class Solution {
2public:
3    vector<int> addToArrayForm(vector<int>& num, int k) {
4        for(int i=num.size()-1;i>=0;i--){
5            num[i] += k;
6            k = num[i]/10;
7            num[i] %= 10;
8        }
9        while(k > 0){
10            num.insert(num.begin(), k%10);
11            k /= 10;
12        }
13        return num;
14    }
15};