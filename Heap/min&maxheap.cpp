#include<iostream>
#include<queue>
using namespace std;
int main(){
    priority_queue<int> pq;  // default STL i.e max heap
    pq.push(10);
    pq.push(20);
    pq.push(30);
    pq.push(15);
    cout<<pq.top()<<endl;
    pq.pop();
    cout<<pq.top()<<endl;

    // MIN heap
    priority_queue< int , vector<int> , greater<int> > Mpq;
    Mpq.push(10);
    Mpq.push(-1);
    Mpq.push(88);
    cout<<Mpq.top()<<endl;
    Mpq.pop();
    cout<<Mpq.top();
}