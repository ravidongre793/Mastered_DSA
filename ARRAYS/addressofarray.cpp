#include<iostream>
using namespace std;
int main(){
    int arr[] = {1, 2 , 5 , 4 , 7};
    int* ptr = arr ;
    int* ptr2 = &arr[0];
    cout<<ptr<<endl;
    cout<<ptr2<<endl;

    //int* ptr = &arr; ----> it will be wrong 
    //int* ptr2 = arr[0]; -----> it will also be wrong 
    for(int i = 0 ; i <= 4 ; i++){
        cout<<ptr[i]<<"  ";
    }
}