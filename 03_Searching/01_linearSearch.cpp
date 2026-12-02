#include<iostream>
using namespace std;


//linear search


int main() {
    int arr[]= {2,4,6,8,9,13,16,19};
    int target;
    cout<<"enter target : ";
    cin>>target;

    for(int i=0; i< 8;i++){
        if(arr[i]== target) {
            cout<<target<<" present at index "<< i;
        }
 
   }
    return 0;
}





