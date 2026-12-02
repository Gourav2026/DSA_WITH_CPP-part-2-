#include<iostream>
#include<vector>
using namespace std;

int main (){

    int arr[]={1,4,2,7,5,0};
    int n1= sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n1;i++){
        cout<<arr[i]<<" ";
    }
    int brr[n1];
    brr[0]=arr[0];
    for(int i=1;i<n1;i++){
        brr[i]=brr[i-1]+arr[i];
    }
    cout<<endl;
    for(int i=0;i<n1;i++){
        cout<<brr[i]<<" ";
    }

    return 0; 
}














