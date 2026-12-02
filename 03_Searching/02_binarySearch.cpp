#include<iostream>
using namespace std;


//binary search
// time complexity if binary search is O(log n);



int main() {
    int arr[]= {2,4,6,8,9,13,16,19};
    int target;
    cout<<"enter target : ";
    cin>>target;

    int size = sizeof(arr) / sizeof(arr[0]);
   
    int low=0;
    int high= size-1;

   while(low<= high){
          int mid=(low+high)/2;
          if(arr[mid]== target) {
             cout<<" present at index : "<< mid ;
             return mid ;
          }
          else if(arr[mid] > target) high= mid-1;
          else  low = mid+1;
   }
    return 0;
}
