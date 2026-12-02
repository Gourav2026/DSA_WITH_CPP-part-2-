#include<iostream>
#include<vector>
using namespace std;


// time complexity of merge sort of all cases ---> O(nlogn);
// merge sort is ----> stable;
// space complexity ---> O(nlogn);


// devide array into half, then sort, then merge;
// maine banaya hai ----> 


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

// diving array into two array (using recursion);

void mergeSort(vector<int>& v){
    int n=v.size();
    if(n==1) return;
    int n1= n/2;
    int n2= n-n/2;
    vector<int> a(n1), b(n2);
    for(int i=0;i<n1; i++){
        a[i]=v[i];
    }
    for(int i=0;i<n2; i++){
        b[i]=v[i+n1];
    }

    // use recursion;
    mergeSort(a);
    mergeSort(b);

    //
    merge(a, b,v);
}

int main (){
     int arr[]={5,3,2,9,1,0,8,7};
     int n1= sizeof(arr)/sizeof(arr[0]);
     vector<int> v(arr, arr+n1);  // coping arr into vactor
     

     for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
     }
     cout<<endl;
     mergeSort(v);
     for(int i=0; i<v.size(); i++){
        cout<<v[i]<<" ";
     }

    return 0;
}
