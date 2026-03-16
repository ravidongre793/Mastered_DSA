#include<iostream>
using namespace std;
int main(){
    int n ;
    cout<<"Enter the size of ARRAY : ";
    cin>>n;
    cout<<endl;
    int arr[n] ;
    for(int i = 0 ; i<n ; i++){
        cin>>arr[i];
    }
    int x ;
    cout<<"Element of first occurence : ";
    cin>>x;
    cout<<endl;

    int lo = 0 ;
    int hi = n-1 ;
    bool flag = false ;
    
    while(lo<=hi){
        int mid = (lo+hi)/2;
        if(arr[mid] == x){
            if(arr[mid-1] != x){
                flag = true ;
                cout<<mid<<" ";
                break;

            }
            else{
                hi = mid-1 ;

            }
        }
        if(arr[mid]<x) lo = mid+1;
        if(arr[mid>x]) hi = mid-1;
    }
    if(flag == false) return -1 ;


    
}