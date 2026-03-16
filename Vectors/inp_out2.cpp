#include<iostream>
#include<vector>
using namespace std ;
int main(){
    vector<int> v ;
    
    cout<<"Enter the elements of vectors : "<<" ";
    for (int i = 0 ; i < 5; i++){
        int x ;
        cin>>x;
        v.push_back(x);
    }

    cout<<"The elements are : ";
    for (int i = 0 ; i < 5; i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
  
}