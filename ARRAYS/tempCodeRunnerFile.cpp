#include<iostream>
using namespace std;
#include<vector>

int main(){
    int m ;
    cout<<"Enter the rows of matrix : ";
    cin>>m ;
    int n ;
    cout<<"Enter the columns of matrix : ";
    cin>>n ;

    int arr[m][n]; 
    cout<<"Enter the matrix : "<<endl;
    
    for(int i = 0 ; i< m ; i++){
        for (int j =0 ; j< n ; j ++){
            cin>>arr[i][j];
        }
    }

    cout<<endl;

    int minr = 0 , minc = 0 ;
    int maxr = m-1 , maxc = n-1 ;
    while(minr <= maxr && minc <= maxc){
        //RIGHT---->
        for(int j = minc ; j<=maxc ; j++){
            cout<<arr[minr][j]<<" ";
        }
    minr++ ;
        //DOWN--------->
        for(int i = minr ; i<=maxr ; i++){
            cout<<arr[i][maxc]<<" ";
        }
        maxc--;
        //LEFT------>
        for(int j = maxc ; j>=minc ; j--){
            cout<<arr[maxr][j]<<" ";
        }
        maxr--;
        //UP-------->
        for(int i = maxr ; i>=minr ; i--){
            cout<<arr[i][minc]<<" ";
        }
        minc++;
    }

}


