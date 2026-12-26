#include <bits/stdc++.h>
using namespace std;

struct Node {
    public:
    int data;
    Node* next;

    public:
    Node(int data1,Node* next1){
        data = data1;
        next = next1;
    }

    public:                //multiple constructors to defaultly assign nullptr 
    Node(int data1){
        data = data1;
        next = nullptr;
    }
};

/*
int main(){
    vector <int> arr = {2,5,8,7};
    Node* y = new Node(arr[0], nullptr);
    cout << y << endl;
    return 0;
}

*/

/*"new" gives us the memory pointer if we simply do    Node y = Node(arr[0],nullptr)    
it would simply create a class*/


/*now struct doesnt give us OOPS concepts so we can simply use 
class in place of struct Node to get OOPS concepts with it, and it works in the same way*/


//traversal
