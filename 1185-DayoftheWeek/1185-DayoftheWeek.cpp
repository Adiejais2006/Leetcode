// Last updated: 12/13/2026, 2:19:02 AM
1class Solution {
2public:
3    string dayOfTheWeek(int day, int month, int year) {
4        vector<string> daY = {"Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"};
5        vector<int> daysOfMonth = {0,31,28,31,30,31,30,31,31,30,31,30,31};
6        if( leapYear(year) ){
7            daysOfMonth[2] = 29; 
8        }
9        int daysOfYear = 4; 
10        for( int i = 1971 ; i < year ; i++){
11            if( leapYear(i)){
12                daysOfYear += 366;
13            }else{
14                daysOfYear += 365;
15            }
16        }
17        for( int i = 1 ; i < month ; i++){
18            daysOfYear += daysOfMonth[i];
19        }
20        daysOfYear += day; 
21        return daY[daysOfYear % 7];
22    }
23    bool leapYear(int year){
24        if((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
25            return true;
26        return false; 
27    }
28};