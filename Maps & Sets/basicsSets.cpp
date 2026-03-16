#include<iostream>
#include<unordered_set>
using namespace std;
int main(){
    unordered_set<int> s;
    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.insert(4);
    s.insert(5);
    s.insert(1);
    //s.erase(1);
    int target = 1;
    if(s.find(target) != s.end()){
        cout<<"element exists"<<endl;
    }
    else cout<<"element does not exists"<<endl;
    cout<<s.size()<<" "<<endl;
    for(int ele : s){
        cout<<ele<<" ";
    }
}