#include <iostream>
#include<cmath>
#include<string>
#include<vector>
using namespace std;

int binary_to_decimal(string str){
    int n = str.length();
    int decimal = 0;
    for(int i=n-1;i>=0;i--){
        int ele = str[i] - '0' ;
        //decimal += ele * pow(2,n-i-1);
        decimal += ele * (1 << (n-i-1));
    }
    return decimal;
}

string decimal_to_binary(int num){
    string ans = "";
    while(num > 0){
        if(num % 2 == 0){
            ans = "0" + ans;
        }else{
            ans = "1" + ans;
        }
        num = num >> 1;
        // num = num / 2;
    }
    return ans;
}

int main() {
    string s = "111";
    int n = 7;
    cout<<binary_to_decimal(s);
    cout<<endl;
    cout<<decimal_to_binary(n);
    cout<<endl;
    return 0;
}