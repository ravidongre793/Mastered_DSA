#include<iostream>
#include<vector>
using namespace std ;
int main(){
    vector<int> v ;
    v.push_back(5);
    v.push_back(4);
    v.push_back(3);
    v.push_back(2);
    v.push_back(1);

    cout<<"The size of vector is : "<<v.size()<<endl;
    cout<<"The capacity of vector is : "<<v.capacity()<<endl;

    for (int i = 0 ; i < v.size(); i++){
        cout<<v[i]<<" ";
    }

    cout<<endl;

    v.pop_back();

    for (int i = 0 ; i < v.size(); i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
  
}