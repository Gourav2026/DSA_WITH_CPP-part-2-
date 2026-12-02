#include<iostream>
using namespace std;

// time complexity --------> O(n^2)
// practice to do it with merge sort algorithm;

int main(){

    int arr[]={4,2,5,1,0}; // 3 + 2+ 2+ 1
    int n=sizeof(arr)/sizeof(arr[0]);
    
    int count =0;
    for(int i=0;i<n-1;i++){
     for(int j=i+1;j<n;j++){
          if( arr[i]>arr[j]){
            count++;
          }
     }
    }
    cout<<count;
    return 0;
}





