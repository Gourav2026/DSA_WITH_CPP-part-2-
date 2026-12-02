#include<iostream>
using namespace std;
// time complexity= O(n) // best case 
// time complexity= O(n^2). // avg , and worst case; 
// space complexity = 0(1)
// bubble sort is a stable sort,  //. similar element 
// total no of swaps= n(n-1)/2;

int main(){
    int arr[5]={3,2,5,1,4};
    int n= 5;
    for(int i=0; i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    for(int i=0; i<n-1; i++){  // n-1 passes
        bool flag =true;
        for(int j=0; j<n-1-i; j++){ // swaping
            if(arr[j]>arr[j+1]){
            swap(arr[j], arr[j+1]);
            flag =false;
            }
        }
        if(flag== true){  // swapp didn't happen
            break;
        }
    }

    for(int i=0; i<n;i++){
        cout<<arr[i]<<" ";
    }
}