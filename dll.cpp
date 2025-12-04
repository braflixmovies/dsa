// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* prev = NULL;
    Node* next = NULL;
    
    Node(int d){
        this->data = d;
        this->next = NULL;
        this->prev = NULL;
    }
};
int getLength(Node* head){
    int len = 0;
  Node* temp = head;
    while(temp!=0){
        len++;
        temp = temp->next;
    }
    return len; 
}
void print(Node* &head){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

void insertAtHead(Node* &head , int d){
    Node* temp = new Node(d);
    temp->next = head;
    head->prev = temp;
    head = temp;
    
}

void insertAtTail(Node* &tail, int d){
    Node* temp = new Node(d);
    tail->next = temp;
    temp->prev = tail;
    tail = temp;
}

void insertAtMiddle(Node* &head, Node* &tail, int pos,int d){
    Node* temp = head;
    int count = 1;
    if (pos ==0){
        insertAtHead(head,d);
        return;
    }
 
    while (count<pos-1){
        temp = temp->next;
        count++;
    }
    //insert at end
    if(temp->next == NULL){
        insertAtTail(tail,d);
        return;
    }
    Node* nodeToInsert = new Node(d);
    
    nodeToInsert->next = temp->next;
    temp->next->prev = nodeToInsert;
    temp ->next = nodeToInsert;
    nodeToInsert ->prev = temp;
}



//deleteing node

void deleteNode(Node* &head,Node* &tail,int pos){
    //delete at the begining
    if(pos == 1){
    Node* temp = head;
    head = temp->next;
    temp->next->prev = NULL;
    temp->next = NULL;
    // head->prev = NULL;
    
    delete temp;
    }
    //delete at any other place/end
    else{
        Node* curr = head;
        Node* prev = NULL;
        int count = 1;
        while(count<pos){
            prev = curr;
            curr = curr->next;
            count++;
        }
        curr->prev = NULL;
        prev->next = curr->next;
        curr->next = NULL;
        curr->next->prev = prev;        
        delete curr;

    }

}

int main() {
Node* node1 = new Node(10);
Node* head = node1;
Node* tail = node1;
print(head);
// cout<<getLength(head)<<endl;
insertAtHead(head,20);
insertAtHead(head,13);
insertAtHead(head,80);
insertAtHead(head,99);
print(head);
insertAtTail(tail,15);
print(head);
insertAtMiddle(head,tail,4,0);
print(head);
deleteNode(head,tail,5);
print(head);

return 0;
}