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

ListNode* reverseLL(ListNode* head){
    if(head == nullptr || head->next == nullptr) return head;

    ListNode* prevN = nullptr;
    ListNode* cur = head;

    while(cur!=nullptr){
        ListNode* newN = cur->next;
        cur->next = prevN;
        prevN = cur;
        cur = newN;
    }
    return prevN;
}