#include<iostream>
#include<cmath>
#include<string>
#include<vector>
using namespace std;
int count_setbits(int n){
    int count = 0;
    int temp = 0;
    while(n > 0){
        count++;
        temp = n;
        n = (n & (n-1));                                                          
    }
    return count;
}
int main() {
    int n = 13;
    //cout<<__builtin_popcount(n); 
    cout<<count_setbits(n);
    return 0;
}