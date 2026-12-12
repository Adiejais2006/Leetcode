// Last updated: 12/13/2026, 2:17:04 AM
1class Solution {
2public:
3    bool uniqueOccurrences(vector<int>& arr) {
4        sort(arr.begin(), arr.end());
5        vector<int> v;
6
7        for (int i = 0; i < arr.size(); i++) {
8            int cnt = 1;
9
10            // Count occurrences of the current element
11            while (i + 1 < arr.size() && arr[i] == arr[i + 1]) {
12                cnt++;
13                i++;
14            }
15
16            v.push_back(cnt);
17        }
18
19        sort(v.begin(), v.end());
20
21        for (int i = 1; i < v.size(); i++) {
22            if (v[i] == v[i - 1]) {
23                return false;
24            }
25        }
26
27        return true;
28    }
29}; 