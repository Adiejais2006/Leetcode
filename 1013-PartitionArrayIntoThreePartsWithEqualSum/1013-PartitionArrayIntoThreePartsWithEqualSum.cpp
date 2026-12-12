// Last updated: 12/13/2026, 2:12:07 AM
1class Solution {
2public:
3    bool canThreePartsEqualSum(vector<int>& arr) {
4        int n = arr.size(), sum = 0, cnt = 0, currentSum = 0;
5        for(int i = 0; i < n; i++){
6            sum += arr[i];
7        }
8        int target = sum / 3;
9        if(sum % 3 != 0) return false;
10        for(int i = 0; i < n; i++){
11            currentSum += arr[i];
12            if(currentSum == target){
13                cnt++;
14                currentSum = 0;
15            }
16        }
17        return cnt >= 3;
18    }
19};