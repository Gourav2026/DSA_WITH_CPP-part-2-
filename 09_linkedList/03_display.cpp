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

void display(Node* head){
  Node* temp=head;
  while( temp != NULL){
    cout<<temp->val<<" ";
    temp=temp->next;
  }
  cout<<endl;
}


// to display size

int displaySize(Node* head){
  Node* pemp=head;
  int count=0;
  while( pemp != NULL){
    count++;
    pemp=pemp->next;
  }
  return count;
  cout<<endl;
}


int main(){
 Node* a= new Node(23);
 Node* b= new Node(13);
  Node* c= new Node(53);
    Node* d= new Node(83);
    a->next=b;
    b->next=c;
    c->next=d;


display(a);
display(c);
cout<<displaySize(a);
    

}