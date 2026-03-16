#include<iostream>
using namespace std;
#include<vector>

int main(){
    int m ;
    cout<<"Enter the rows of 1st matrix : ";
    cin>>m ;
    int n ;
    cout<<"Enter the columns of 1st matrix : ";
    cin>>n ;

    int p ;
    cout<<"Enter the rows of 2nd matrix : ";
    cin>>p ;
    int q ;
    cout<<"Enter the columns of 2nd matrix : ";
    cin>>q ;

    if (n==p){
        int a[m][n] ;
        cout<<"Enter the first matrix : ";
        for(int i = 0 ; i<m ;i++){
            for(int j = 0 ; j<n ; j++){
                cin>>a[i][j];
            }
        }

        int b[p][q] ;
        cout<<"Enter the second matrix : ";
        for(int i = 0 ; i<p ;i++){
            for(int j = 0 ; j<q ; j++){
                cin>>b[i][j];
            }
        }

        int c[m][q];

        for(int i=0;i<m;i++){
            for(int j=0;j<q;j++){
                c[i][j] = 0 ;
                for(int k=0;k<p;k++){
                    c[i][j] += a[i][k] * b[k][j] ; 
                }
            }
        }
        cout<<"The multiplication of the matrix is : "<<endl;
        for(int i=0;i<m;i++){
            for(int j=0;j<q;j++){
                    cout<<c[i][j]<<" "; 
                }
                cout<<endl ;
            }

    }
    else {
        cout<<"The the matrix is not multiplied !";
    }
}