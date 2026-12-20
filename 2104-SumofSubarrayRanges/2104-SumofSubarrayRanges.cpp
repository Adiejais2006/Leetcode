// Last updated: 12/20/2026, 2:47:06 PM
1class Solution { vector<int> nsee(vector<int> &arr) {
2        int n = arr.size();
3        vector<int> a(n);
4        stack<int> st;
5        for (int i = n - 1; i >= 0; i--) {
6            int currElement = arr[i];
7            while (!st.empty() && arr[st.top()] >= currElement) {
8                st.pop();
9            }
10            if (st.empty())
11                a[i] = n;
12            else
13                a[i] = st.top();
14            st.push(i);
15        }
16        return a;
17    }
18    vector<int> psee(vector<int> &arr) {
19        int n = arr.size();
20        vector<int> a(n);
21        stack<int> st;
22        for (int i = 0; i < n; i++) {
23            int currElement = arr[i];
24            while (!st.empty() && arr[st.top()] > currElement) {
25                st.pop();
26            }
27            if (st.empty()) {
28                a[i] = -1;
29            } else {
30                a[i] = st.top();
31            }
32
33            st.push(i);
34        }
35
36        return a;
37    }
38    long long sumSubarrayMins(vector<int> &arr) {
39       
40        vector<int> nse = nsee(arr);
41        vector<int> pse = psee(arr);
42        int n = arr.size();
43        long long sum = 0;
44        for (int i = 0; i < n; i++) {
45            long long left = i - pse[i];
46            long long right = nse[i] - i;
47            sum = (sum + ((left * right) ) * arr[i] );
48        }
49
50        return sum;
51    }
52
53    vector<int> nge(vector<int> &arr) {
54        int n = arr.size();
55        vector<int> res(n);
56        stack<int> st;
57        for (int i = n - 1; i >= 0; i--) {
58            while (!st.empty() && arr[st.top()] <= arr[i]) st.pop();
59            res[i] = st.empty() ? n : st.top();
60            st.push(i);
61        }
62        return res;
63    }
64    vector<int> pge(vector<int> &arr) {
65        int n = arr.size();
66        vector<int> res(n);
67        stack<int> st;
68        for (int i = 0; i < n; i++) {
69            while (!st.empty() && arr[st.top()] < arr[i]) st.pop();
70            res[i] = st.empty() ? -1 : st.top();
71            st.push(i);
72        }
73        return res;
74    }
75    long long sumSubarrayMax(vector<int> &arr) {
76       
77        vector<int> pgee = pge(arr);
78        vector<int> ngee = nge(arr);
79        int n = arr.size();
80        long long sum = 0;
81        for (int i = 0; i < n; i++) {
82            long long left = i - pgee[i];
83            long long right = ngee[i] - i;
84            sum = (sum + ((left * right) ) * arr[i])  ;
85        }
86        return sum;
87    }
88public:
89    long long subArrayRanges(vector<int>& nums) {
90         long long maximum = sumSubarrayMax(nums);
91        long long minimum = sumSubarrayMins(nums);
92
93        return maximum-minimum;
94    }
95};