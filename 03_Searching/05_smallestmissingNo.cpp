#include<iostream>
using namespace std;


//binary search  
// time complexity if binary search is O(log n);



int main() {  //0 1 2 3 4 5 6  7 
    int arr[]= {0,1,2,4,5,7,9,11};
    

    int size = sizeof(arr) / sizeof(arr[0]);
   
    int low=0;
    int high=size-1;
    bool flag = false;
    int ans=-1;
    while(low<=high){
        int mid= (low+high)/2;
          if(arr[mid]== mid ){
            low=mid+1;
          }
          else{
            ans =mid;
            high= mid-1;
          }
         
    }

    cout<<ans;   
   
    return 0;
}












