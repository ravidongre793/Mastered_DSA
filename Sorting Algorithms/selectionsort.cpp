#include<iostream>
#include<climits>
using namespace std ;
int main(){
    int n ;
    cout<<"Enter the number of element in array : ";
    cin>>n;
    int arr[n];

    for(int i = 0 ;i<n ; i++){
        cin>>arr[i];
    }
    for(int i = 0 ; i< n-1 ; i++){
        int min = INT_MAX ;
        int mindex = -1 ;
        for(int j = i ; j < n ; j++){
            if(arr[j]<min){
                min = arr[j];
                mindex = j ;
            }
            swap(arr[i],arr[mindex]);
            }
        }
    
    for(int i = 0 ;i<n ; i++){
        cout<<arr[i]<<" ";
    }
}
