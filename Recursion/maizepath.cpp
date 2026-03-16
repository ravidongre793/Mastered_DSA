#include<iostream>
using namespace std;
int maize(int sr,int sc,int er,int ec){
    if(sr > er || sc > ec)   return 0 ;
    if(sr == er && sc == ec) return 1;
    int rightways = maize(sr,sc+1,er,ec);
    int downways  = maize(sr+1,sc,er,ec);
    return rightways + downways ;
}
// sr = starting row , sc = starting column , er = endind row , ec = ending column
void printpath(int sr,int sc,int er,int ec,string s){
    if(sr > er || sc > ec)   return;
    if(sr == er && sc == ec){
        cout<<s<<endl;
        return;
    }
    printpath(sr,sc+1,er,ec,s+'R');
    printpath(sr+1,sc,er,ec,s+'D');
}
int main(){
    printpath(1,1,3,3,"");
    cout<<maize(1,1,3,3);
}