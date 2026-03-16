#include<iostream>
#include<vector>
using namespace std;
class Queue{
    public:
    int f = 0;
    int b = 0;
    vector<int> arr;
    Queue(int val){
        f = 0;
        b = 0;
        vector<int> v(val);
        arr = v;
    }
    void push(int val){
        if(b==arr.size()){
            cout<<"QUEUE is Full!";
            return;
        }
        arr[b] = val;
        b++;
    }
    void pop(){
        if(f-b==0){
            cout<<"queue is empty";
        }
        f++;
    }
    int front(){
        if(f-b==0){
            cout<<"queue is empty";
        }
        return arr[f];
    }
    int back(){
        if(f-b==0){
            cout<<"queue is empty";
            return -1;
        }
        return arr[b-1];
    }
    int size(){
        return b-f;
    }
    bool empty(){
       if(f-b==0) return true;
       else return false; 
    }
    void display(){
        if(f-b==0){
            cout<<"queue is empty";
            return ;
        }
        for(int i=f;i<b;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};
int main(){
    Queue q(10);
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.display();
    q.pop();
    cout<<q.front();
    cout<<endl;
    cout<<q.back();
}