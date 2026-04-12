#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int>& a,vector<int>& b,vector<int>& ans){
    int i = 0;
    int j = 0;
    int k = 0;
    while(i<a.size() && j<b.size()){
        if(a[i] <= b[j]){
            ans[k] = a[i] ;
            k++;
            i++;
        }
        else{
            ans[k] = b[j];
            k++;
            j++;
        }   
    }
    if(i == a.size()){
            while(j < b.size()){
                ans[k] = b[j];
                k++;
                j++;
            }
    } 
    else{
        while(i < a.size()){
            ans[k] = a[i];
            k++;
            i++;
        }
    }

}
void mergesort(vector<int>& v){
    int n = v.size();
    if(n == 1 ) return;
    int n1 = n/2 ,n2 = n-n/2;
    vector<int> a(n1) , b(n2);
    for(int i=0;i<n1;i++){
        a[i] = v[i];
    }
    for(int i=0;i<n2;i++){
        b[i] = v[i+n1];
    }
    mergesort(a);
    mergesort(b);
    merge(a,b,v);
    a.clear();
    b.clear();
}

int main(){
    int arr[] = {1,8,9,4,6,10};
    int n = sizeof(arr)/4;
    vector<int> v(arr,arr+n);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    mergesort(v);
    cout<<endl;
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}
