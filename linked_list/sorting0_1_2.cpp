#include <bits/stdc++.h>
using namespace std;

class ListNode{
  public:
    int data;
    ListNode *next;
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};

class Solution {
    public:
        ListNode* sortList(ListNode* &head) {
        if(head == nullptr || head->next == nullptr) return head;
        
        ListNode* zeroDummy = new ListNode(0);
        ListNode* oneDummy = new ListNode(0);
        ListNode* twoDummy = new ListNode(0);

        ListNode* current = head;

        ListNode* zeroTail = &zeroDummy;
        ListNode* oneTail = &oneDummy;
        ListNode* twoTail = &twoDummy;

        while(current!=nullptr){
            if(current->data == 0){
                zeroTail->next = current;
                zeroTail = zeroTail->next;
            }

            else if(current->data == 1){
                oneTail->next = current;
                oneTail = oneTail->next;
            }

            else{
                twoTail->next = current;
                twoTail = twoTail->next;
            }

            current = current->next;
        }

        //joining from the back doesnt require any conditions as it takes care on its own
        
        twoTail->next = nullptr;
        oneTail->next = twoDummy->next;
        zeroTail->next = oneDummy->next;

        return zeroDummy->next;



        }
    };
