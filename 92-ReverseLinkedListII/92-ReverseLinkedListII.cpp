// Last updated: 12/11/2026, 2:19:57 PM
1class Solution {
2    ListNode* reverse(ListNode* head) {
3        ListNode* prev = nullptr;
4        ListNode* curr = head;
5        while (curr != nullptr) {
6            ListNode* nextNode = curr->next;
7            curr->next = prev;
8            prev = curr;
9            curr = nextNode;
10        }
11        return prev;
12    }
13public:
14    ListNode* reverseBetween(ListNode* head, int left, int right) {
15        if (!head || left == right) return head;
16        ListNode* dummy = new ListNode(0);
17        dummy->next = head;
18        ListNode* leftPrev = dummy;
19        for (int i = 1; i < left; i++) {
20            leftPrev = leftPrev->next;
21        }
22        ListNode* leftt = leftPrev->next;
23        ListNode* rightt = leftt;
24        for (int i = left; i < right; i++) {
25            rightt = rightt->next;
26        }
27        ListNode* rightNext = rightt->next;
28        rightt->next = nullptr;
29        ListNode* revHead = reverse(leftt);
30        leftPrev->next = revHead;
31        leftt->next = rightNext;
32        return dummy->next;
33    }
34};
35