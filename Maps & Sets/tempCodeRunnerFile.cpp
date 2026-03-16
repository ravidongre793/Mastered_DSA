#include<iostream>
#include<set>
#include<map>
using namespace std;
int main(){
    set<int> s;
    s.insert(2);
    s.insert(1);
    for(auto x : s){
        cout<<x;
    }
    cout<<endl;
    map<string,int> m;
    m["saksham"] = 55;
    m["rishabh"] = 53;
    m["ravi"] = 52;
    for(auto x : m){
        cout<<x.first<<" "<<x.second<<endl;
    }
}