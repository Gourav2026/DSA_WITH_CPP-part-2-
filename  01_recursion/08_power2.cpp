#include<iostream>
using namespace std;

int power(int m, int n){
    if(n==1) return m;
     else if(n%2==0){
    int ans=power(m,n/2);
    return ans*ans;
    }
    else{
        int ans=power(m,n/2);
        return ans*ans*m;
    }
    
}

int main(){
    
 cout<<power(2,5);

}