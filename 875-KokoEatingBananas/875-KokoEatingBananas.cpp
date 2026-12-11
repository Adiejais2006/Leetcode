// Last updated: 12/12/2026, 1:00:59 AM
1class Solution {
2    bool helper(int k, vector<int>& piles, int h) {
3
4        unsigned long long time = 0;
5        for (auto it : piles) {
6            time += (it + k - 1) / k;
7        }
8        if (time <= h)
9            return true;
10        return false;
11    }
12
13public:
14    int minEatingSpeed(vector<int>& piles, int h) {
15        int high = INT_MIN;
16        for(auto it:piles) high =max(it,high);
17        int low = 1 ; 
18        while(low<=high){
19            int mid = low + (high-low)/ 2 ; 
20            bool hrs = helper(mid ,piles,h);
21            if(!hrs){
22                low = mid+ 1 ;
23            }
24            else high = mid-1;
25        }
26        return low;
27    }
28};