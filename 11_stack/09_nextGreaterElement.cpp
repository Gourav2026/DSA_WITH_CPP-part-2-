#include<iostream>
using namespace std;

int main(){
  int arr[]={2,3,1,6,8,4,9};
  int n= sizeof(arr)/ sizeof(arr[0]);
  for(int i=0; i<n;i++){
         cout<<arr[i]<<" ";
  }
  cout<<endl;

  //. normal method to solve with tc->   O(n2);

  int nge[n];
  for(int i=0;i<n;i++){
    nge[i]=-1;
    for(int j=i+1; j<n;j++){
      if(arr[j]> arr[i]){
        nge[i]= arr[j];
        break;
      }
    }
  }
  for(int i=0; i<n;i++){
         cout<<nge[i]<<" ";
  }
  cout<<endl;

  // optimised method to solve with stack




  

}