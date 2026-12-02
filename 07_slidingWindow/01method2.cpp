#include<iostream>
using namespace std;

// time complexity===> go and find out 
int main(){
  int arr[]={6,4,2,0,9,1,5,7,3,8};
  int n= sizeof(arr)/sizeof(arr[0]);
  int k=3;
  int maxsum=INT_MIN;
  int maxIdx=0;
  int sum=0;
  for(int i=0;i<k;i++){
       sum += arr[i];
  }
 maxsum=sum;
 // sliding window

 int i=1;
 int j=k;
 while(j<n){
  sum= sum +arr[j]-arr[i-1];
  if(maxsum<sum){
    maxsum=sum;
    maxIdx=i;
  }
  i++;
  j++;
 }




  cout<<maxsum<<" "<<"from index "<<maxIdx;
}



