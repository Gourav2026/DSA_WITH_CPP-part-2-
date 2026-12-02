#include<iostream>
#include<stack>
using namespace std;

int main(){
  stack<int> st;
   st.push(89);
   st.push(23);
    st.push(90);
   st.push(19);
   cout<<st.size();
   st.pop();
   cout<<endl<<st.size();
   cout<<endl<<st.top()<<endl;

   // to print stack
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
 cout<<endl<<st.top();
}
