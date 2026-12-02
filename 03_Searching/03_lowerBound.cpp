#include<iostream>
using namespace std;


//binary search  to get lower bound element
// time complexity if binary search is O(log n);



int main() {
    int arr[]= {2,4,6,8,9,13,16,19};
    int target;
    cout<<"enter target : ";
    cin>>target;

    int size = sizeof(arr) / sizeof(arr[0]);
   
    int low=0;
    int high=size-1;
    bool flag = false;
    while(low<=high){
        int mid= (low+high)/2;
          if(arr[mid]== target ){
            flag=true;
            cout<<arr[mid-1];  // arr[mid+1];
            break;
          }
          else if(arr[mid]< target) low=mid+1;
          else high= mid-1;
    }

    if(flag==false) cout<<arr[high];   // to get upper bound  cout<<arr[low];
   
    return 0;
}