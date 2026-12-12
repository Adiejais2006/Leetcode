// Last updated: 12/13/2026, 2:02:37 AM
1
2class Solution {
3    struct cmp {
4        bool operator()(ListNode* a, ListNode* b) { return a->val > b->val; }
5    };
6
7public:
8    ListNode* mergeKLists(vector<ListNode*>& lists) {
9        ListNode* newHead = new ListNode(-1);
10        ListNode* dummy = newHead;
11        priority_queue<ListNode*, vector<ListNode*>, cmp> pq;
12        for (auto it : lists) {
13            if (it)
14                pq.push(it);
15        }
16        while (!pq.empty()) {
17            auto node = pq.top();
18            pq.pop();
19            dummy->next = node;
20            dummy = node;
21            if (node->next != NULL) {
22                node = node->next;
23                pq.push(node);
24            }
25        }
26        return newHead->next;
27    }
28};