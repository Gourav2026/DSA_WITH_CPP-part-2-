#include<iostream>
using namespace std;


//binary search  
// time complexity if binary search is O(log n);



int main() {
    int arr[]= {1, 2, 2, 3, 3, 3, 3, 3, 4, 4, 5, 5, 9};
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
            if(arr[mid-1]!= target){
                flag =true;
                cout<< mid;
                break;
            }
            else{    // arr[mid-1]==x
                high = mid-1;
            }
          }
          else if(arr[mid]< target) low=mid+1;
          else high= mid-1;
    }

    if(flag==false) cout<<-1;   
   
    return 0;
}












