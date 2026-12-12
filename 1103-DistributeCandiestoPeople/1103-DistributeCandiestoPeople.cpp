// Last updated: 12/13/2026, 2:15:30 AM
1class Solution {
2public:
3    vector<int> distributeCandies(int candies, int num_people) {
4        vector<int> res(num_people);
5        for ( int index = 0; candies > 0; ++index, candies -= index )
6            res[index % num_people] += min(index + 1, candies);
7        return res;
8    }
9};