#include<iostream>
#include<stack>
using namespace std;

class Node {
    public:
    int data;
    Node* next;

    Node(int data) {
        this-> data = data;
        this-> next= NULL;
    }
    //destructor for deleting nodes
    // ~Node(){
    //     int val = this->data;

    // }
};

void insertAtHead(Node* &head, int d){
    Node* temp = new Node(d);
    temp-> next = head;
    head=temp;
}
void insertAtTail(Node* &tail , int d){
    Node* temp = new Node(d);
    tail->next = temp;
    tail = temp;
}
void insertAtMid(Node* &head, Node* &tail, int pos ,int d){
    //insert at beginning
    if(pos==1){
        insertAtHead(head,d);
        return;
    }
    Node* temp = head;
    int cnt = 1;
    while(cnt<pos-1){
        temp = temp->next;
        cnt++;
    }
    //insert at end
    if(temp->next == NULL){
        insertAtTail(tail,d);
        return;
    }
     Node* nodeToinsert = new Node(d);
    nodeToinsert->next = temp->next;
    temp->next = nodeToinsert;
}

// ------deleation------
void delateNode(Node* &head,Node* &tail, int pos){
    //deleating starting node
    if(pos==1){
        Node* temp = head; // taking head as temp
        //moving head to next node
        head = head->next;
        //freeing temp node
        temp->next = NULL;
        delete temp;

    }
    else{
        Node* cur = head;
        Node* prev = NULL;
        int cnt = 1;

        while(cnt<pos){
            prev = cur;
            cur = cur -> next;
            cnt++;
        }
        if(cur->next==NULL){
            tail = prev;
        }
        prev->next = cur->next;
        cur->next = NULL;
        delete cur;

    }
}



void print(Node* &head ){
    Node* temp = head;

    while (temp !=0){
        cout<<temp->data<<" ";
        temp = temp->next;
    }
}

int main(){

    Node* node1 = new Node(10);



    //head pointed to node1
    Node* head = node1;
    Node* tail = node1;

    insertAtHead(head, 12);


    insertAtHead(head, 15);
    insertAtTail(tail, 180);
    print(head);
    cout<<endl;
    insertAtMid(head,tail,5,33);
    print(head);
    cout<<endl;
    delateNode(head,tail,5);
    print(head);
    cout<<endl;
    cout<<tail->data;


    return 0;
}