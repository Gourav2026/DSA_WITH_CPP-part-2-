#include<iostream>
using namespace std;
class Node{ // user defined data type;
  public:
  int val;
  Node* next;

  Node(int val ){  
     this->val=val;
     this->next=NULL;
  }
};

class LinkedList{  // user defined data structure
  public:
  Node* head;
  Node* tail;
  int size;
  LinkedList(){  
    head= tail= NULL;
    size=0;
  }

  //. all inserting function

  void insertAtEnd(int val){
    Node* temp= new Node(val);
    if(size==0) head= tail =temp;
    else{
      tail->next= temp;
      tail = temp;
    }
      size ++;
  }

    void insertAtHead(int val){
    Node* temp= new Node(val);
    if(size==0) head= tail =temp;
    else{
      temp->next = head;
      head= temp;
    }
      size ++;
  }

  void insertAtIndex(int idx, int val){
    if(idx<0 || idx>size) cout<<"invalid";
    else if(idx==0) insertAtHead(val);
    else if(idx== size) insertAtEnd(val);
    else{
      Node* t = new Node(val);
      Node* temp = head;
      for(int i=1; i<=idx-1;i++){
           temp= temp->next;
      }
      t->next=temp->next;
      temp->next=t;
      size++;
    }
  }

  //. all deleting function


void deleteAtHead(){
  if(size==0){
    cout<<"list is empty";
    return;
  }
  head=head->next;
  size--;
}

void deleteAtTail(){
   if(size==0){
    cout<<"list is empty";
    return;
  }
  Node* temp =head;
  while(temp->next != tail){
    temp=temp->next;
 }
 temp->next=NULL;
 tail=temp;
 size--;
}

void deleteAtIdx(int idx){
  if(idx <0 || idx > size-1) cout<<"Invalid idx";
  else if( idx ==0 ) return deleteAtHead();
  else if(idx == size-1) return deleteAtTail();
  else{
    Node* temp=head;
  for(int i=1; i<idx;i++){
    temp=temp->next;
  }
  temp->next=temp->next->next;
  size--;
          
  }
}

  //.  get Element by by index

     int getAtIdx(int idx){
    if(idx <0 || idx > size-1) {
      cout<<"invalid idx";
      return -1;
    }
    else if(idx == 0) return head->val;
    else if(idx == size -1) return tail->val;
    else{
      Node* temp = head;
      for(int i=1; i<=idx;i++){
        temp= temp->next;
      }
      return temp->val;
    }
  }

  void display(){
    Node* temp= head;
    while(temp != NULL){
      cout<<temp->val<<" ";
      temp=temp->next;
    }
    cout<<endl;
  }
};
int main(){
 LinkedList ll ;
  ll.insertAtEnd(67);
  ll.insertAtEnd(60);
  ll.insertAtEnd(97);
  ll.insertAtEnd(123);
  ll.insertAtEnd(9);
  ll.display();
  cout<<ll.size<<endl;
 
  ll.insertAtHead(0);
  ll.display();
  ll.insertAtIndex(1,234);
  ll.display();
  cout<<ll.getAtIdx(2);
  cout<<endl;
  ll.deleteAtHead();
    ll.display();
    ll.deleteAtIdx(1);
    ll.display();





}