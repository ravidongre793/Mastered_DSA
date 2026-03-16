#include<iostream>
using namespace std;
class Node{
    public:
    int val;
    Node* next ;
    Node* prev ;
    Node(int val){
        this -> val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};
class Deque{
    public:
    Node* head = NULL ;
    Node* tail = NULL ;
    int size ;
    Deque(){
        head = tail = NULL;
        size = 0;
    }
    void pushBack(int val){
        Node* temp = new Node(val);
        if(size==0) head=tail=temp;
        else{
            tail->next = temp ;
            temp->prev = tail ;
            tail=temp;
        }
        size++;
    }
    void pushFront(int val){
        Node* temp = new Node(val);
        if(size==0) head=tail=temp;
        else{
            temp->next = head;
            head->prev = temp;
            head = temp;
        }
        size++;
    }
    void popFront(){
        if(size==0) {
            cout<<"invalid "; 
        }
        head=head->next;
        if(head!=NULL) head->prev = NULL;
        if(head==NULL) tail=NULL;
        size--;
    }
    void popBack(){
        if(size==0){
            cout<<"list is empty";
            return;
        }
        if(size==1) popFront();
        Node* temp = head;
        while(temp->next!=tail){
            temp=temp->next;
        }
        tail->prev = temp;
        temp->next = NULL;
        tail = temp;
        size--;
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
    Deque d;
    d.pushBack(10);
    d.pushBack(20);
    d.pushBack(30);
    d.display();
    d.pushFront(10);
    d.display();
    d.popBack();
    d.display();
    d.popFront();
    d.display();
}