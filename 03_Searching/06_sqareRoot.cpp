#include<iostream>
using namespace std;

int main(){
    int x;
    cout<<"enter x : ";
    cin>>x;
    int low=0;
    int high=x;
    while(low<=high){
         int mid=(low+high)/2;
         if(mid*mid == x) {
            cout<<mid;
            break;
         }
         else if(mid*mid > x) high=mid-1;
         else low = mid+1;
    }
     return high;
}




