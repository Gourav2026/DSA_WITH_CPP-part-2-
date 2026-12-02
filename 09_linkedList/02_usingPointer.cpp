#include<iostream>
using namespace std;

class Node{
  public:
   int val; 
   Node* next;
   Node(int val){
     this->val=val;  // also we can write this.val=val;
     this->next=NULL;
   }
};

int main(){
 Node* a= new Node(23);
 Node* b= new Node(13);
   Node* c= new Node(53);
    Node* d= new Node(83);
    a->next=b;
    b->next=c;
    c->next=d;

    Node* temp =a;
    while( temp != NULL){
      cout<<temp->val<<" ";
      temp= temp->next;
    }

    // also

    cout<<endl;
    cout<<endl;
    cout<<a->next->val<<endl;
 cout<<a->next->next->val<<endl;

 cout<<a->next->next->next->val;



}