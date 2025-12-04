// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;
    
    Node(int d){
        this->data = d;
        this->next = NULL;
    }
};

// head not required

void print(Node* &tail){
    Node* temp = tail;
    if(tail == NULL){
        cout<<"list is empty bitch";
        return;
    }
    do{
        cout<<tail->data<<" ";
        tail=tail->next;
    } while (tail != temp);
    cout<<endl;
}

void insertNode(Node* &tail , int element,int d){
    //if list is empty
    if(tail == NULL){
        Node* newNode = new Node(d); 
        tail = newNode;
        tail->next = tail;
        return;
    }
    // assuming list is present..........
    else {
        Node* curr = tail;
        while(curr->data != element){
            curr = curr->next;
        }
        Node* temp = new Node(d);
        temp->next = curr->next;
        curr->next = temp;
    }
    
}


//deleteing node

void deleteNode(Node* &tail,int element){
    //delete at the begining
    
    // empty list
    if(tail == NULL){
        cout<<"list is empty";
        return;
    }
    
    else{
    //non empty assuming value is present
    Node* prev = tail;
    Node* curr = prev->next;
    
    while(curr->data != element){
        prev = curr;
        curr=curr->next;
    }

    prev->next = curr->next;
    // for one node only
    if(curr == prev){
        tail = NULL;
    }
    // for 2 nodes only
    if(tail == curr){
        tail=prev;
    }
    curr->next = NULL;
    delete curr;

    }


    }


int main() {
    Node* tail = NULL;
    insertNode(tail,5,3);
    print(tail);
    // insertNode(tail,3,8);
    // print(tail);
    // insertNode(tail,8,10);
    // print(tail);
    // insertNode(tail,10,9);
    // print(tail);
    // insertNode(tail,9,33);
    // print(tail);
    // insertNode(tail,3,4);
    // print(tail);
    // insertNode(tail,8,7);
    // print(tail);
    
    deleteNode(tail,3);
    print(tail);

    return 0;
}