#include<iostream>
#include<string>
#include<sstream>
using namespace std ;
int main(){
    string str = "Ravi Dongre is from Bhilai";
    stringstream ss(str);
    string temp ;

    while(ss>>temp){
        cout<<temp<<endl;
    }




}