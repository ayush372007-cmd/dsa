#include <bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    Node* back;

    public:
    Node(int data1,Node* next1,Node* back1){
        data = data1;
        next = next1;
        back = back1;
    }

    public:
    Node(int data1){
        data = data1;
        next = nullptr;
        back = nullptr;
    }
};

Node* ConvertARR2DLL(vector <int> &arr){
    if(arr.size() == 0) return nullptr;

    Node* head = new Node(arr[0]);
    Node* prev = head;
    for (int i = 1; i<arr.size();i++){
        Node* temp = new Node(arr[i],nullptr,prev);
        prev->next = temp;
        prev = prev->next;

    }
    return head;
}

void printDLL(Node* head){
    Node* curr = head;
    while(curr!= nullptr){
        cout <<curr->data;
        if(curr->next != nullptr) cout<<" <-> ";
        curr = curr->next;
    }
    cout <<'\n';
}

//DELETING HEAD 
Node* deleteHEAD(Node* head){
    if(head == nullptr) return nullptr;

    Node* temp = head;
    head = head->next;
    if(head != nullptr){
        head->back = nullptr; // unlink the deleted old head
    }

    delete temp;
    return head;
}

//DELETING TAIL
Node* deleteTAIL(Node* head){
    if(head == nullptr) return NULL;

    if(head->next == nullptr) {
        delete head;
        return nullptr;
    }

    //Walk
    Node* temp = head;
        
    while(temp->next != nullptr){
        temp = temp->next;
    }

    temp->back->next = nullptr;
    delete temp;
    return head;

}

Node* deleteKth_element(Node* head,int k){
    if(head == nullptr || k <=0) return head;
    else if(k==1) return deleteHEAD(head);

    int count = 1;
    Node* temp = head;
    while(temp != nullptr && count < k-1){
        temp = temp->next;
        count++;
    }

    //k out of bounds(doesnt exist)
    if(temp == nullptr || temp->next == nullptr){
        return head;
    }

    Node* kth = temp->next;
    Node* nextNode = kth->next;

    temp->next = nextNode;
    if(nextNode != nullptr){
        nextNode->back = temp; // only wire back if kth wasnt the tail
    }

    delete kth;
    return head;
}
 

int main(){
    vector<int> arr = {1,2,3};
    Node* head = ConvertARR2DLL(arr);
    printDLL(head);
    deleteHEAD(head);

}