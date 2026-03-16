#include<iostream>
using namespace std;
int main(){
    int arr[] = {5,4,6,1,2,3};
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i = 0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    int i = 0;

    while(i<n){
        int correctIDX = arr[i] - 1;
        if(i == correctIDX) i++;
        else swap(arr[i],arr[correctIDX]);
    }
    for(int i = 0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}