#include<iostream>
using namespace std;
int power(int a,int b){
    if(b == 1) return a;
    return power(a,b/2) * power(a,b/2);
}
int main(){
    cout<<power(4,4);
}