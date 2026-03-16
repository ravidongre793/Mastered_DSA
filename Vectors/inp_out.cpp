#include<iostream>
#include<vector>
using namespace std ;
int main(){
    vector<int> v(5) ;
    cout<<"Enter the elements of vectors : "<<" ";
    for (int i = 0 ; i < 5; i++){
        cin>>v[i];
    }
    cout<<"The elements are : ";

    for (int i = 0 ; i < 5; i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
  
}