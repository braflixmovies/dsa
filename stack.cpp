#include <iostream>
#include<stack>
using namespace std;

/*class stack{
  public:
  int top;
  int *arr;
  int size;
  
  stack (int size){
      this->size = size;
      arr = new int [size];
      top = -1;
  }
      void push(int element){
          if(size-top>1){
              top++;
              arr[top] = element;
          }
          else cout<<"overflow"<<endl;
      }
      
      void pop(){
          if(top>=0){
              top--;
              
          }
          else cout<<"underflow"<<endl;
      }
      
      int peek(){
         if(top>=0){
             return arr[top];
         } 
         else {
             cout<<"stack is empty";
             return -1;
         }
      }
      
      bool empty(){
          if(top == -1){
              return true;
          }
          else return false;
      }
  
}; */


/*void solve(stack<int> &st, int count , int size){
    if(count == size/2){
        st.pop();
        return;
    }
    int num = st.top();
    st.pop();
    
    solve(st, count+1,size);
    st.push(num);
    
} */
bool validParanthesis(string expression){
   stack<char> s;
 for(int i=0;i<expression.length();i++){
    char ch = expression[i];
    //if opening bracket
    if(ch == '[' || ch== '{' || ch== '(' ){
        s.push(ch);
    }
    
    // if closing bracket, stack check and pop;
    else {
        //for closing bracket;
        
        if(!s.empty() ){
            char top = s.top();
            if(ch=='[' && top ==']' ||
               ch=='{' && top =='}' ||
               ch=='(' && top ==')'   ){
               s.pop();    
               }
               else{
                   return false;
               }
            
        }
        else {
            return false;
        }
    }
 }
 
 if(s.empty()){
     return true;
     
 }
 else return false;
} 
int main() {
  string st = "[{}]"; 
validParanthesis(st);
return 0;

}
