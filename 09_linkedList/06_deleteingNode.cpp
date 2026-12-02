#include<iostream>
using namespace std;

class Node{
  public:
   int val; 
   Node* next;
   Node(int val){
     this->val=val;  
     this->next=NULL;
   }
};
//.  dispaly

void display(Node* head){
  Node* temp=head;
  while( temp != NULL){
    cout<<temp->val<<" ";
    temp=temp->next;
  }
  cout<<endl;
}

// deleteing node when parameter are node and target node

// solve leetcode 237 AND 876 AND LEETCODE 19;
// leetcode 160 and 141 and 142 
// leetcode 83
//leetcode 61
// leetcode 2326
// leetcode 21
// leetcode 86

Node* deleteNode1(Node* head, Node* target){
  if(head == target){
    head = head->next;
    return head;
  }

  Node* temp= head;
  while(temp->next != target){
    temp= temp->next;
  }
  temp->next= temp->next->next;
   return head;

}

// deleteing node when parameter are node and target value


Node* deleteNode2(Node* head, int targetVal){
  if(head->val == targetVal){
    head = head->next;
    return head;
  }

  Node* temp= head;
  while(temp->next->val != targetVal){
    temp= temp->next;
  }
  temp->next= temp->next->next;
   return head;

}


int main(){
 Node* a= new Node(23);
 Node* b= new Node(13);
 Node* c= new Node(53);
 Node* d= new Node(83);
 Node* e= new Node(90);
    a->next=b;
    b->next=c;
    c->next=d;
    d->next=e;
    Node* head =a;
    display(head);
    head = deleteNode1(a, d);
    display(head);
     head = deleteNode2(a, 13);
    display(head);
}