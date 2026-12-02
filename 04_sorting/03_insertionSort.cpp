//. divide into sorted and unsorted array

//.  5 | 3 1 4 2
//.  3  5 | 1 4 2 
//   1 3 5 | 4 2
//.   1 3 4 5 | 2
//.   1 2 3 4 5 |

#include<iostream>
using namespace std;

// insertion sort. --->. stable
// time complexity of avg, and worst case ----> o(n^2)
//time complexity of best case-------> o(n)
// space complexity----> O(1)

int main(){
    int arr[5]={3,2,5,1,4};
    int n= 5;
    for(int i=0; i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    // insertion sort
    for(int i=1; i<n; i++){ 
        int j=i;
        while(j>=1 && arr[j]<arr[j-1]){
            swap(arr[j], arr[j-1]);
            j--;
        }
    }  

    for(int i=0; i<n;i++){
        cout<<arr[i]<<" ";
    }
}









