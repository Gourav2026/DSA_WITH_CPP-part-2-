#include<iostream>
using namespace std;

class Node{ // user defined data type
    public:
    int val;
    Node* next;
    Node(int val){
     this->val=val;
     this->next=NULL;
    }
};

class Stack{    // user defined data structure
  public:
      Node* head;
      int size;
       Stack(){
         head= NULL;
         size=0;

       }

       void push(int val){  // no overflow condition
        Node* temp= new Node(val);
        temp->next=head;
        head=temp;
        size++;

       }
       void pop(){
        if(head==NULL){ 
          cout<<"Stack is empty"<<endl;
         return;
        }
         head= head->next;
         size--;
       }

       int top(){
         if(head==NULL){ 
          cout<<"Stack is empty"<<endl;
         return -1;
        }
        return head->val;
       }
       
       void print(Node* temp){
       if(temp==NULL) return;
       print(temp->next);
       cout<<temp->val<<" ";
       }
      
       void display(){
        Node* temp=head;
        print(temp);
        cout<<endl;
       }

};

int main(){
  Stack st;
  st.push(3);
  st.push(13);
  st.push(23);
  st.push(33);
  st.push(43);
  cout<<st.size<<endl;
  st.push(53);
  cout<<st.size<<endl;
  cout<<st.top()<<endl;
  st.display();
  

}