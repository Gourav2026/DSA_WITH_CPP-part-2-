#include<iostream>
#include<stack>
using namespace std;

int main(){
  int arr[]={2,3,1,6,8,4,9};
  int n= sizeof(arr)/ sizeof(arr[0]);
  for(int i=0; i<n;i++){
         cout<<arr[i]<<" ";
  }
  cout<<endl;

  //. optimised method with tc-> o(n)

 int nge[n];
 nge[n-1]=-1;

 stack<int> st;
st.push(arr[n-1]);

for(int i=n-2;i>=0;i--){
  while(st.size()>0 && st.top()< arr[i]){
    st.pop();
  }
  if(st.size()==0) nge[i]=-1;
  else nge[i]=st.top();

  st.push(arr[i]);
}

 for(int i=0; i<n;i++){
         cout<<nge[i]<<" ";
  }
  cout<<endl;
  

}