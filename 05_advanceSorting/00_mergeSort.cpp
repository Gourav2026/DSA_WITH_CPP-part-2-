#include<iostream>
#include<vector>
using namespace std;

//         merging two sorted array into sorted array

//        



void merge(vector<int>& a, vector<int>& b, vector<int>& res){
    int i=0;
    int j=0;
    int k=0;
     while(i<a.size() && j<b.size()){
         if(a[i]<b[j]){
             res[k]=a[i];
             k++;
             i++;
         }
         else{
            res[k]=b[j];
            k++;
            j++;
         }
     }
     if(i==a.size()){   // a is at end
        while(j<b.size()){
            res[k]=b[j];
            k++;
            j++;
        }
     }
     if(j==b.size()){    // when b is at end
        while(i<a.size()){
            res[k]=a[i];
            k++;
            i++;
        }
     }
}

int main (){
     int arr[]={1,4,5,8};
     int n1= sizeof(arr)/sizeof(arr[0]);
     vector<int> a(arr, arr+n1);  // coping arr into vactor
     int brr[]={2,3,6,7,10,12};
      int n2= sizeof(brr)/sizeof(brr[0]);
     vector<int> b(brr, brr+n2);

     vector<int> res(n1+n2);
     merge(a, b,res);
     for(int i=0; i<res.size();i++){
        cout<<res[i]<<" ";
     }

    return 0;
}

