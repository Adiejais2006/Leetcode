// Last updated: 12/7/2026, 1:46:25 PM
1class Solution {
2public:
3    int minimumBuckets(string hamsters) {
4        if (("H" + hamsters + "H").contains("HHH"))
5            return -1;
6        int pairs = 0;
7        for (auto i = hamsters.find("H.H"); i != string::npos; i = hamsters.find("H.H", i + 3))
8            ++pairs;
9        return ranges::count(hamsters, 'H') - pairs;
10    }
11};