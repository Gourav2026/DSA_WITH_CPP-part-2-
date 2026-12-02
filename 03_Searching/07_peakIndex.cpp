#include<iostream>
using namespace std;
           
int main(){
    int arr[]={1,3,5,4,2,0};
    int n = sizeof(arr) / sizeof(arr[0]);
    int low=0;
    int high=n;
    while(low<=high){
         int mid=(low+high)/2;
         if(arr[mid-1] < arr[mid] && arr[mid+1]< arr[mid]){
             cout<<"index : "<<mid;
             break;
         }
         
         else if(arr[mid]> arr[mid+1]) high=mid-1;
         else low = mid+1;
    }
     return 0;

}