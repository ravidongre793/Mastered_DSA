#include<iostream>
using namespace std;

void display(int arr[],int n){
    for(int i=0;i<=n-1;i++){
        cout<<arr[i]<<" ";
    }
}

void sort(int arr[],int n){
    int zeco = 0 ;
    int onco = 0 ;
    for(int i = 0 ; i<=n-1 ; i++){
        if (arr[i] == 0) zeco++ ;
        else onco++ ;
    }

    for(int i=0;i<n ;i++){
        if (i<zeco) arr[i] = 0 ;
        else arr[i] = 1 ;

    }

}


int main(){
    int n ;
    cout<<"Enter the size of array : ";
    cin>>n;
    int arr[n];
    cout<<"Enter the array : ";
    for(int i=0;i<=n-1;i++){
        cin>>arr[i];
    }

    cout<<"Array before sorting : ";
    display(arr,n);
    cout<<endl;
    sort(arr,n);
    cout<<"Array after sorting : ";
    display(arr,n);
}