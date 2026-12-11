// Last updated: 12/11/2026, 4:45:22 PM
1
2class Solution {
3     ListNode* reverse(ListNode* node) {
4        ListNode* temp = node;
5        ListNode* prev = NULL;
6        while (temp != NULL) {
7            ListNode* nextNode = temp->next;
8            temp->next = prev;
9            prev = temp;
10            temp = nextNode;
11        }
12        return prev;
13    }
14public:
15    ListNode* rotateRight(ListNode* head, int k) {
16        if (!head || !head->next || k == 0) return head;
17
18        ListNode* temp =  head;
19        int n = 0 ; 
20        while(temp!=NULL){
21            temp=temp->next ;
22             n++;
23        }
24        k = k%n;
25        int len  = n - k ; 
26        temp = head;
27        int cnt = 1; 
28        while(cnt!=len && temp!=NULL){
29            cnt++;
30            temp=temp->next ; 
31        } 
32        ListNode* tempNext = temp->next ; 
33        temp->next = NULL;
34        ListNode* revHead= reverse(head);
35        ListNode* secondHead= reverse(tempNext);
36        head->next = secondHead;
37        head=revHead;
38        ListNode* finalHead = reverse(head);
39        return finalHead;
40
41    }
42};