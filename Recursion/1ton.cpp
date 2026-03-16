#include<iostream>
using namespace std;
int fun(int n){
    if(n == n) return +1 ;
    fun(n+1);
}
int main(){
    int n ;
    cin>>n;
    cout<<fun(n);
}