// Online C++ compiler to run C++ program online
#include <iostream>
#include<queue>
using namespace std;

class node{
  public:
  int data;
  node* left;
  node* right;
  
  node(int data){
      this->data = data;
      this->right = NULL;
      this->left = NULL;
  }
};

node* tree(node* root){
    cout<<"enter data"<<" ";
    int data;
    cin>>data;
    
    root = new node(data);
    if(data == -1){
        return NULL;
    }
    cout<<"enter the left of "<<data<<" ";
    root->left = tree(root->left);
    cout<<"enter the right of "<<data<<" ";
    root->right = tree(root->right);
    return root;
}

void traverseByLevel(node* root){
    queue<int> q;
    q.push(root);
    
    while(!q.empty()){
        
    }
}
int main() {
    node* root= NULL;
    root = tree(root);

    return 0;
}
