// Last updated: 12/11/2026, 4:03:22 PM
1class Solution {
2
3    ListNode* reverse(ListNode* head) {
4        ListNode* prev = NULL;
5        ListNode* temp = head;
6        while (temp != NULL) {
7            ListNode* nextNode = temp->next;
8            temp->next = prev;
9            prev = temp;
10            temp = nextNode;
11        }
12        return prev;
13    }
14
15public:
16    ListNode* reverseKGroup(ListNode* head, int k) {
17        ListNode* start = head;
18        ListNode* end = head;
19        ListNode* prevtail = NULL;
20        ListNode* newHead = NULL;
21
22        int cnt = 1;
23        while (end != NULL) {
24            while (end != NULL && cnt % k != 0) {
25                cnt++;
26                end = end->next;
27            }
28            if (end != NULL && cnt % k == 0) {
29                ListNode* endNext = end->next;
30                end->next = NULL;
31                ListNode* revHead = reverse(start);
32                if(start==head){
33                    newHead = revHead;
34                }
35                else prevtail->next = revHead;
36                start->next = endNext; 
37                prevtail = start ; 
38                start = endNext;
39                end = endNext;
40                cnt = 1;
41            }
42        }
43
44        return newHead;
45    }
46};