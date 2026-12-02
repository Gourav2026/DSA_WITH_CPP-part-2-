#include<iostream>
using namespace std;
class Node{
  public:
  int val;
  Node* next;

  Node(int val ){
     this->val=val;
     this->next=NULL;
  }
};



void displayRecursive(Node* head){
    if(head == NULL) return;
    cout<<head->val<<" ";
    displayRecursive(head->next);
  
}




int main(){
 Node* a= new Node(23);
 Node* b= new Node(13);
  Node* c= new Node(53);
    Node* d= new Node(83);
    a->next=b;
    b->next=c;
    c->next=d;

displayRecursive(a);
    

}