#include<iostream>
using namespace std;
void subset(string ans,string org){
    if(org == ""){
        cout<<ans<<endl;
        return;
    }
    char ch = org[0];
    subset(ans+ch,org.substr(1));
    subset(ans,org.substr(1));
}
int main(){
    string str = "abc";
    subset("",str);
}