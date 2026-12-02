#include<iostream>
using namespace std;

// time complexity===> 0(k*n);

int main(){
  int arr[]={6,4,2,0,9,1,5,7,3,8};
  int n= sizeof(arr)/sizeof(arr[0]);
  int k=3;
  int maxsum=INT_MIN;
  int maxIdx=-1;
  for(int i=0;i<=n-k;i++){
       int sum=0;
       for(int j=i;j<i+k;j++){
            sum += arr[j];
       }
       if(maxsum<sum){
        maxsum=sum;
        maxIdx=i;
       }
  }
  cout<<maxsum<<" "<<"from index "<<maxIdx;
}



