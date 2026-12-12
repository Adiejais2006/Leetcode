// Last updated: 12/12/2026, 4:51:35 PM
1class Solution {
2public:
3    int findKthNumber(int m, int n, int k) {
4        int low = 1;
5        int high = m * n;
6        while (low < high) {
7            int mid = low + (high - low) / 2;
8            int count = 0;
9            for (int i = 1; i <= m; i++) {
10                count += min(n, mid / i);
11            }
12            if (count >= k) {
13                high = mid;
14            } else {
15                low = mid + 1;
16            }
17        }
18        return low;
19    }
20};