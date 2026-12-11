// Last updated: 12/11/2026, 2:55:28 PM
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
19        ListNode* prev = NULL;
20        int cnt = 1;
21        while (end != NULL) {
22            while (end != NULL && cnt % k != 0) {
23                cnt++;
24                end = end->next;
25            }
26            if (end != NULL && cnt % k == 0) {
27                ListNode* endNext = end->next;
28                end->next = NULL;
29                ListNode* revHead = reverse(start);
30                start->next = endNext; 
31                if(prev!=NULL){
32                    prev->next = revHead;
33                }
34                else head = revHead;
35                prev = start ; 
36                start->next = endNext;
37                start = endNext;
38                end = endNext;
39                cnt = 1;
40            }
41        }
42
43        return head;
44    }
45};