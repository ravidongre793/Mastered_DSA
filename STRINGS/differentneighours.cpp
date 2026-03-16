#include<iostream>
#include<string>
using namespace std ;
int main(){
    string str ;
    cin>>str ;
    int count = 0 ;
    int i = 0 ;
    int j =1 ;
    int n = str.length();
    while(j<n){
        if(str[i] != str[j]){
            count++ ;
        }
        i++;
        j++;
    }
    cout<<count;

}