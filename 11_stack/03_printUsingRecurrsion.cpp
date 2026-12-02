#include<iostream>
#include<stack>
using namespace std;


void DisplayReverse(stack<int>& st){
       if(st.size()==0) return;
      int x= st.top();
      cout<<x<<" ";
      st.pop();
      DisplayReverse(st);
      st.push(x);
}

void Display(stack<int>& st){
       if(st.size()==0) return;
      int x= st.top();
     
      st.pop();
      Display(st);
       cout<<x<<" ";
      st.push(x);
}
void pushAtBottom(stack<int>& st, int val){
    if(st.size()==0) {
      st.push(val);
      return;
    }
      int x= st.top();
     
      st.pop();
      pushAtBottom(st, val);
      
      st.push(x);
}


int main(){
  stack<int> st;
  st.push(23);
  st.push(21);
  st.push(20);
  st.push(43);
  st.push(73);
  DisplayReverse(st);
  cout<<endl;

  Display(st);
  cout<<endl;
  pushAtBottom(st, -90);
  Display(st);

  
}