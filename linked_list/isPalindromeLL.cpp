#include <bits/stdc++.h>
using namespace std;

ListNode* reverseLL(ListNode* head){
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

bool isPalindrome(ListNode* head){
    if(head == nullptr || head->next == nullptr) return head;

    ListNode* fast = head;
    ListNode* slow = head;

    //finding the middle element
    while(fast->next == nullptr && fast->next->next == nullptr){
        fast = fast->next;
        slow = slow->next;
    }

    ListNode* secondHead = reverseLL(slow->next);
    ListNode* first = head;
    ListNode* second = secondHead;

    while(second!=nullptr){
        if(first->val != second->val){
            reverseLL(secondHead);
            return false;
        }
        first = first->next;
        second = second->next;
    }
    slow->next = reverseLL(secondHead);
    return true;

}