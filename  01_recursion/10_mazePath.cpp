#include<iostream>
using namespace std;

// sr-> starting row
// sc-> starting column
// er-> end row
// ec-> end colummn

int maze(int sr,int sc, int er, int ec){

    if(sr> er || sc >ec) return 0;
    if(sr==er && sc== ec) return 1;

    int rightways= maze(sr, sc+1,er,ec);
    int downways= maze(sr+1, sc, er ,ec);
    int total= rightways+ downways;
    return total;
}
int maze2(int r,int c){

    if(r<1 || c<1) return 0;
    if(r==1 && c==1 ) return 1;

    int rightways= maze2(r,c-1);
    int downways= maze2(r-1,c);
    int total= rightways+ downways;
    return total;
}

void printPath(int sr,int sc, int er, int ec, string s){
 if(sr> er || sc >ec) return ;
    if(sr==er && sc== ec) {
        cout<<s<<endl;
        return;
    }

     printPath(sr, sc+1,er,ec,s+'R'); // right
     printPath(sr+1, sc, er ,ec, s+'D');  // down
   

}

int main(){
    
 cout<<maze(0,0,2,2);
 cout<<endl;
cout<<maze2(3,4);
 cout<<endl;

 printPath(1,1,4,4,"");

}