#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node* back;

    public:
    Node(int data1){
        data = data1;
        next = nullptr;
        back = nullptr;
    }

    public:
    Node(int data1,Node* next1,Node* back1){
        data = data1;
        next = next1;
        back = back1;
    }
};

//INSERTION BEFORE 

//head
Node* insertbhead(Node* head,int val){
    Node* newNode = new Node(val);

    if(head == nullptr){
        return newNode;
    }

    head->back = newNode;
    newNode->next = head;

    return newNode;
}

//tail
Node* insertbtail(Node* head, int val){
    Node* newNode = new Node(val);

    if(head == nullptr) return newNode;

    Node* temp = head;

    while(temp->next != nullptr){
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->back = temp;

    return head;
}

//insertions are easy i will skip
