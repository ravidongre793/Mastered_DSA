#include<iostream>
using namespace std;
class Node{ // user defined data type.
    public:
    int val;
    Node* next ;
    Node(int val){
        this -> val = val;
        this->next = NULL;
    }
};
class Queue{
    public:
    Node* head = NULL ;
    Node* tail = NULL ;
    int size ;
    Queue(){
        head = tail = NULL;
        size = 0;
    }
    void push(int val){
        Node* temp = new Node(val);
        if(size==0) head=tail=temp;
        else{
            tail->next = temp ;
            tail=temp;
        }
        size++;
    }
    void pop(){
        Node* temp = head;
        if(size==0){
            cout<<"queue is empty!";
        }
        if(size==1) head=tail=NULL;
        else{
            head = head->next;
        }
        size--;
        delete(temp);
    }
    int front(){
        if(size==0){
            cout<<"Queue is empty";
            return -1;
        }
        return head->val;
    }
    int back(){
        if(size==0){
            cout<<"Queue is empty";
            return -1;
        }
        return tail->val;
    }
    void display(){
        Node* temp = head ;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
};
int main(){
    Queue q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    q.display();
    q.pop();
    q.display();
}