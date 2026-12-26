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

Node* ConvertARR2LL(vector<int> &arr){
    Node* head = new Node(arr[0]);
    Node* mover = head;
    for(int i = 1; i<arr.size();i++){
        Node* temp = new Node(arr[i]);
        mover -> next = temp;
        mover = temp;
    return head;
    }
};

Node* removeshead(Node* head){
    if(head==NULL) return head;
    Node* temp = head; //we do this to free up leaking memory of first node
    head = head->next;
    delete temp;
    return head;
};


//we must stop before the last element 
Node* removestail(Node* head){
    if(head == NULL || head->next == NULL) return NULL;
    
    Node* temp = head;
    while(temp->next->next != NULL)
    {
        temp = temp->next;
    }
    //free up the last element 
    delete temp->next;
    temp -> next = nullptr;

    return head;
}


Node* delete_kth_position(Node* head, int k){
    if(head == NULL || k<=0) return head;
    
    // Case 1: Delete the 1st node (head)
    if(k == 1){
        Node* temp = head;
        head = head->next;
        delete(temp);
        return head;
    }   


    // Case 2: Walk to the (k - 1)th node so we can unlink the kth node
    int count = 1;
    Node* prev = head;
    while(prev!= nullptr && count < k-1){
        prev = prev->next;
        count++;
    }

    // k is out of bounds(list has fewer than k nodes, or no kth node exits)
    if(prev == nullptr || prev->next == nullptr){
        return head;
    }

    Node* temp = prev->next;        // kth node to delete 
    prev-> next  = temp ->next;     // bypass kth node
    delete temp;                    // free memory 

    return head;


}

Node* remove_Kvalue(Node* head, int k){

    if(head==NULL) return nullptr;

    if(head-> data == k){
        Node* temp = head;
        head = head->next;
        delete temp;
        return head;
    }

    Node* temp = head->next;
    Node* prev = head;
    
    while(temp){
        
// works for both middle and tail node
        if(temp->data == k){
            prev->next = temp->next;
            delete temp;
            return head;
        }
        prev = temp;
        temp = temp->next;

    }
    return head;
}

void print(Node* head){
    while(head!=NULL){
        cout << head->data << " ";
        head = head->next;

    }
    cout << endl;

   
}

int main(){
    vector<int> arr = {12,2,4,5};
    Node* head = ConvertARR2LL(arr);
    head = removestail(head);

    print(head);
}
