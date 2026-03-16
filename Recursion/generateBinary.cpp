#include<iostream>
using namespace std;
void binary(string s,int n){
    if(s.length() == n){
        cout<<s<<endl;
        return;
    }
    binary(s+'0',n);
    binary(s+'1',n);
}
// generating binary number of not consecutive 1 s ...
void binaryCON(string s,int n){
    if(s.length() == n){
        cout<<s<<endl;
        return;
    }
    binaryCON(s+'0',n);
    if(s == "" || s[s.length()-1]=='0'){
    binaryCON(s+'1',n);
}
}
int main(){
    int n = 3;
    //binary("",n);
    binaryCON("",n);
}