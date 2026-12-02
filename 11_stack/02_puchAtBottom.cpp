#include<iostream>
#include<stack>
using namespace std;
void print(stack<int>& st){
    stack<int> temp;
   while(st.size()>0){
   temp.push(st.top());
    st.pop();
   }

   while(temp.size()>0){
    cout<<temp.top()<<" ";
    st.push(temp.top());
    temp.pop();
   }
   cout<<endl;
}

void pushAtBottom(stack<int>& st, int val){
     stack<int> temp;
     while(st.size()>0){
      temp.push(st.top());
      st.pop();
     }
     st.push(val);

     while(temp.size()>0){
      st.push(temp.top());
      temp.pop();
    }
}

void pushAtIdx(stack<int>& st, int Idx ,int val){
     stack<int> temp;
     while(st.size()>Idx){
      temp.push(st.top());
      st.pop();
     }
     st.push(val);

     while(temp.size()>0){
      st.push(temp.top());
      temp.pop();
    }
}


int main(){
  stack<int> st;
  st.push(23);
  st.push(21);
  st.push(20);
  st.push(43);
  st.push(73);

  print(st);
  pushAtBottom(st, 100);
  print(st);
  pushAtIdx(st, 2, 203);
  print(st);
}