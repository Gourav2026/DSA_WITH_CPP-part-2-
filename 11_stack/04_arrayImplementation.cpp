#include<iostream>
using namespace std;

class Stack{    // user defined data structure
  public:
       int arr[5];
       int Idx;

       Stack(){
        Idx=-1;
       }

       void push(int val){
        if(Idx == 4){
          cout<<"Stack is full"<<endl;
          return;
        }
         Idx++;
         arr[Idx]= val;

       }
       void pop(){
        if(Idx== sizeof(arr)/sizeof(arr[0])-1){ 
          cout<<"Stack is empty"<<endl;
         return;
        }
        Idx--;
       }

       int top(){
        return arr[Idx];
       }

       int size(){
        return Idx+1;
       }
       void display(){
        for(int i=0; i<= Idx;i++){
           cout<<arr[i]<<" ";
        }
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
  cout<<st.size()<<endl;
  st.push(53);
  cout<<st.size()<<endl;
  cout<<st.top()<<endl;
  st.display();
  

}