#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    unordered_map<string , int> m;
    // pair<string,int> p1;
    // p1.first = "Ravi Dongre";
    // p1.second = 52;
    // pair<string,int> p2;
    // p2.first = "Rishabh Shivhare";
    // p2.second = 53;
    // pair<string,int> p3;
    // p3.first = "Saksham Dubey";
    // p3.second = 55;
    m["ravi"] = 52; 
    m["rishabh"] = 53;
    m["saksham"] = 55;
    for(pair<string,int> p : m){
        cout<<p.first<<" "<<p.second<<endl;
    }
    m.erase("ravi");
    for(pair<string,int> p : m){
        cout<<p.first<<" "<<p.second<<endl;
    }
}