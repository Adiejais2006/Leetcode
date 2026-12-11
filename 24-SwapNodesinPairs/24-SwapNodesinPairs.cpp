// Last updated: 12/11/2026, 3:54:43 PM
1
2class Solution {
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
16    ListNode* swapPairs(ListNode* head) {
17        ListNode* start = head;
18        ListNode* end = head;
19        ListNode* prev = nullptr;
20        int cnt = 1;
21        while (end != NULL) {
22            while (cnt != 2 && end != NULL) {
23                end = end->next;
24                cnt++;
25            }
26            if (end != NULL && cnt % 2 == 0) {
27                ListNode* endNext = end->next;
28                end->next = nullptr;
29                ListNode* rH = reverse(start);
30                start->next = endNext;
31                if (!prev) {
32                    head = rH;
33                } else {
34                    prev->next = end;
35                }
36                prev = start;
37                start = endNext;
38                end = endNext;
39                cnt = 1;
40            }
41        }
42        return head;
43    }
44};