#include <bits/stdc++.h>
using namespace std;

class ListNode {
public:
    int data;
    ListNode* prev;
    ListNode* next;

    ListNode(int val) : data(val), prev(nullptr), next(nullptr) {}
};

class Solution {
public:
    ListNode* reverseDLL(ListNode* head) {
        if(head == nullptr || head->next == nullptr) return head;

        ListNode* current = head;
        ListNode* prevNode = nullptr;

        while(current != nullptr){
            
            prevNode = current->prev;
            current->prev = current->next;
            current->next = prevNode;

            prevNode = current;
            current = current->prev;
            
        }
        return prevNode;
    }
};