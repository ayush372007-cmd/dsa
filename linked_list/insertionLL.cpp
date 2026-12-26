#include <bits/stdc++.h>
using namespace std;

struct Node{
    public:
    int data;
    Node* next;

    public:
    Node(int data1,Node* next1){
        data = data1;
        next = next1;
    }

    public:
    Node(int data1){
        data = data1;
        next = nullptr;
    }
};

//INSERTING Head
Node* insertHEAD(Node* head, int val){
    Node* temp = new Node(val);
    temp-> next = head;
    return temp;
};

//INSERTING at last
Node* insertTAIL(Node* head,int val){
    Node* temp = new Node(val);

    if(head == NULL){
        return temp;
    }

    Node* prev = head;
    
    while(prev->next){
        prev = prev->next;
    }
    prev->next=temp;
    
    return head; 
};

//INSERTION at Kth position
Node* insertKthposition(Node* head, int k, int val){
    if(k<=0) return head;

    if(k==1){
        Node* newNode = new Node(val);
        newNode->next = head;
        return newNode;
    }

    if(head == nullptr) return head;

    //Walk to (k-1)th Node
    int cnt = 1;
    Node* temp = head;
    while(temp && cnt<k-1){
        temp = temp->next;
        cnt++;
    }

    // k is beyond(length+1), gaurds against inserting past the tail
    if(temp == nullptr) return head;

    Node* newNode = new Node(val);
    newNode->next = temp->next; //newNode points to kth Node
    temp->next = newNode;  //newNode becomes kth node

    return head;
};

//INSERTING before the value K
Node* insertBEFOREkVALUE(Node* head, int k , int val){
    if(head == nullptr) return head;

    // Case 1: Insert before head
    if (head->data == k) {
        Node* newNode = new Node(val);
        newNode->next = head;
        return newNode;
    }

    // Case 2: Find the node right BEFORE the first node with data == k
    Node* temp = head;
    while (temp->next != nullptr && temp->next->data != k) {
        temp = temp->next;
    }

    // Target value k was not found
    if (temp->next == nullptr) {
        return head;
    }

    // Splice newNode before temp->next
    Node* newNode = new Node(val);
    newNode->next = temp->next;
    temp->next = newNode;

    return head;

};
