#include<iostream>
#include<climits>
using namespace std;

// selection sort. --->. unstable
// time complexity of all cases----> o(n^2)
// space complexity----> O(1)

int main(){
    int arr[5]={3,2,5,1,4};
    int n= 5;
    for(int i=0; i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    for(int i=0; i<n-1; i++){  // n-1 passes
        int min=INT_MAX;
        int mindx= -1;
        for(int j=i; j<n; j++){ // calculating minimum element
            if(arr[j]<min){
            min= arr[j];
            mindx=j;
            
            }
        }
        swap(arr[i], arr[mindx]);
        
    }

    for(int i=0; i<n;i++){
        cout<<arr[i]<<" ";
    }
}