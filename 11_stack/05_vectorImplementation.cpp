#include<iostream>
#include<vector>
using namespace std;

class Stack{    // user defined data structure
  public:
      vector<int> v;  // in vector there is no overflow condition
      Stack(){
        
       }

       void push(int val){
       v.push_back(val);

       }
       void pop(){
        if(v.size()==0){ 
          cout<<"Stack is empty"<<endl;
         return;
        }
        v.pop_back();
       }

       int top(){
         if(v.size()==0){ 
          cout<<"Stack is empty"<<endl;
         return -1;
        }
        return v[v.size()-1];
       }

       int size(){
        return v.size();
       }

};

int main(){
  Stack st;
  cout<<st.size()<<endl;
  st.push(3);
  st.push(13);
  st.push(23);
  st.push(33);
  st.push(43);
  cout<<st.size()<<endl;
  st.push(53);
  cout<<st.size()<<endl;
  cout<<st.top()<<endl;
  

}