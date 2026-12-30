
struct ListNode {
  int val;
  ListNode *next;
  ListNode() : val(0), next(nullptr) {}
  ListNode(int x) : val(x), next(nullptr) {}
  ListNode(int x, ListNode *next) : val(x), next(next) {}
};
 
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head == nullptr || head->next == nullptr) return nullptr;
        ListNode dummy(0);
        dummy.next = head;

        ListNode* B = &dummy;
        ListNode* F = &dummy;

        for(int i = 0; i < n; i++){
            F = F->next;
        }

        while(F->next != nullptr){
            F = F->next;
            B = B->next;
        }

        B->next = B->next->next;
        return dummy.next;

    }
};