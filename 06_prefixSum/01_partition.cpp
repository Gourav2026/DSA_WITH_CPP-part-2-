#include<iostream>
#include<vector>
using namespace std;

int main (){

    int arr[]={1,4,2,3,3,1};
    int n1= sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n1;i++){
        cout<<arr[i]<<" ";
    }

    // making prefix sum
    int brr[n1];
    brr[0]=arr[0];
    for(int i=1;i<n1;i++){
        brr[i]=brr[i-1]+arr[i];
    }
    cout<<endl;
    
    // printing prefix sum
    for(int i=0;i<n1;i++){
        cout<<brr[i]<<" ";
    }

    // check if x exist
    int idx=-1;
    for(int i=1; i<n1;i++){
          if(2*brr[i]==brr[n1-1]){
            idx=i;
            break;
          }
    }
    cout<<endl;
    if(idx!=-1) 
    cout<<"yes, it can be partioned at index : "<<idx<<" with sum "<<brr[n1-1];
    else cout<<"cannot be partioned";

    return 0; 
}

