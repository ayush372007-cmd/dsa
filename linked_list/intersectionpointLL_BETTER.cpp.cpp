#include <bits/stdc++.h>
using namespace std;

class ListNode {
public:
    int data;
    ListNode* next;
 
    ListNode(int value) {
        data = value;
        next = nullptr;
    }
};

class Solution {
public:
// Find the first common node
    ListNode* getIntersectionNode(ListNode* headA,ListNode* headB){

        //Store reference of all nodes from the first list,
        //so nodes can be checked in constant avg time.
        unordered_set<ListNode*> visited;

        ListNode* first = headA;

        while(first!=nullptr){
            visited.insert(first);
            first = first->next;
        }

        ListNode* second = headB;
        while(second != nullptr){
            if(visited.find(second) != visited.end()) return second;
            second = second->next;
        }

        return nullptr;

    }
};



// Create a linked list from the given values.
ListNode* createList(vector<int>& values) {
    if (values.empty()) {
        return nullptr;
    }
 
    // Create the first node and use it as the head.
    ListNode* head = new ListNode(values[0]);
    ListNode* tail = head;
 
    // Attach the remaining nodes to the list.
    for (int index = 1; index < (int)values.size(); index++) {
        tail->next = new ListNode(values[index]);
        tail = tail->next;
    }
 
    return head;
}


// Connect the end of a list to a shared suffix.
// This creates an actual intersection by reference.
void appendShared(ListNode* head, ListNode* shared) {
    ListNode* tail = head;
 
    // Reach the last node of the current list.
    while (tail->next != nullptr) {
        tail = tail->next;
    }
 
    // Connect the last node to the shared list.
    tail->next = shared;
}


// Driver code.
int main() {
 
    // Nodes unique to the first list.
    vector<int> a = {4, 1};
 
    // Nodes unique to the second list.
    vector<int> b = {5, 6, 1};
 
    // Nodes shared by both lists.
    vector<int> common = {8, 4, 5};
 
    ListNode* headA = createList(a);
    ListNode* headB = createList(b);
    ListNode* shared = createList(common);
 
    // Attach the same shared nodes to both lists.
    // Therefore, both lists intersect at the first node of 'shared'.
    appendShared(headA, shared);
    appendShared(headB, shared);
 
    Solution solution;
 
    // Find the first common node.
    ListNode* answer = solution.getIntersectionNode(headA, headB);
 
    // Print the data of the intersection node.
    // Print -1 if the lists do not intersect.
    cout << (answer == nullptr ? -1 : answer->data) << endl;
 
    return 0;
}