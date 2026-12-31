
struct ListNode
{
    int val;
    ListNode *next;
    ListNode()
    {
        val = 0;
        next = nullptr;
    }
    ListNode(int data1)
    {
        val = data1;
        next = nullptr;
    }
    ListNode(int data1, ListNode *next1)
    {
        val = data1;
        next = next1;
    }
};


class Solution {
public:

    ListNode* actual_adding(ListNode* head) {
    if (head == nullptr) return nullptr;

    ListNode* cur = head;
    ListNode* tail = head;
    int carry = 1;

    while (cur != nullptr && carry != 0) {
        int sum = cur->val + carry;
        cur->val = sum % 10;
        carry = sum / 10;
        tail = cur;
        cur = cur->next;
    }

    if (carry > 0) {
        tail->next = new ListNode(carry, nullptr);
    }

    return head;
}

    ListNode *reverseLL(ListNode *head){
        ListNode* newHead = nullptr;
        ListNode* cur = head;
        if(head == nullptr || head->next == nullptr) return head;
        

        while(cur!=nullptr){
            ListNode* newN = cur->next;
            cur->next = newHead;
            newHead = cur;
            cur = newN;
        }
        return newHead;
    }
    ListNode *addOne(ListNode *head) {   

        return reverseLL(actual_adding(reverseLL(head)));
    }
};