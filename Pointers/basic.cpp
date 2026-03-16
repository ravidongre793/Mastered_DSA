#include<iostream>
using namespace std;
int main(){
    int x = 6 ;
    int y = 5 ;
    int* p = &x ;

    cout<<&x<<endl;
    cout<<&y<<endl;
    cout<<p<<endl;
    cout<<*p<<endl;

    *p = 8 ; //for updation of variable
    cout<<x;
}  