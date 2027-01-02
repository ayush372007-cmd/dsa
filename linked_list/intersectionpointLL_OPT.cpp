#include <bits/stdc++.h>
using namespace std;
 
class ListNode {
public:
    int data;
    ListNode* next;
 
    // Create a linked list node with the given data value.
    ListNode(int value) {
        data = value;
        next = nullptr;
    }
};

class Solution{
    public:
        ListNode* getIntersectionNode(ListNode* headA,ListNode* headB){
            ListNode* first = headA;
            ListNode* second = headB;

            while(first != second){
                first = (first==nullptr)? headB : first= first->next;
                second = (second == nullptr)? heada : second = second->next;
            }

            return first;
    }
};