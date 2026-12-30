
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* dummy = new ListNode(0);
        ListNode* cur = dummy;
        
        ListNode* cur1 = l1;
        ListNode* cur2 = l2;
        int carry = 0;

        while(cur1!=nullptr||cur2!=nullptr||carry!=0){
            int sum = carry;

            if(cur1!= nullptr){
                sum+=cur1->val;
                cur1 = cur1->next;
            }
            if(cur2!= nullptr){
                sum+=cur2->val;
                cur2 = cur2->next;
            }

            carry = sum/10;
            cur->next = new ListNode(sum%10);
            cur = cur->next;
        }

        return dummy->next;
    }
};
