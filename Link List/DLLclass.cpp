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
class linkedlist{
    public:
    Node* head = NULL ;
    Node* tail = NULL ;
    int size ;
    linkedlist(){
        head = tail = NULL;
        size = 0;
    }
    void insertAtEnd(int val){
        Node* temp = new Node(val);
        if(size==0) head=tail=temp;
        else{
            tail->next = temp ;
            temp->prev = tail ;
            tail=temp;
        }
        size++;
    }
    void insertAthead(int val){
        Node* temp = new Node(val);
        if(size==0) head=tail=temp;
        else{
            temp->next = head;
            head->prev = temp;
            head = temp;
        }
        size++;
    }
    void insertAtidx(int idx,int val){
        if(idx<0 || idx>size) cout<<"invalid idx";
        else if(idx==0) insertAthead(val);
        else if(idx==size) insertAtEnd(val);
        else{
            Node* t = new Node(val);
            Node* temp = head;
            for(int i =1;i<idx;i++){
                temp = temp->next;
            }
            t->next = temp->next ;
            temp->next->prev = t ;
            temp->next = t;
            t->prev = temp ;
            size++;
        }
    }
    int getatidx(int idx){
        if(idx<0 || idx>=size){
            cout<<"invalid index";
            return -1 ;
        }
        else if(idx==0) return head->val;
        else if(idx==size-1) return tail->val;
        else{
            if(idx<size/2){
                Node* temp = head;
                for(int i=1;i<=idx;i++){
                temp = temp->next;
            }
            return temp->val;
            }
            else{
                Node* temp = tail;
                for(int i=1;i<size-idx;i++){
                temp = temp->prev;
            }
            return temp->val;
            }
        }
    }
    void deleteAthead(){
        if(size==0) {
            cout<<"invalid "; 
        }
        head=head->next;
        if(head!=NULL) head->prev = NULL;
        if(head==NULL) tail=NULL;
        size--;
    }
    void deleteAttail(){
        if(size==0){
            cout<<"list is empty";
            return;
        }
        if(size==1) deleteAthead();
        Node* temp = head;
        while(temp->next!=tail){
            temp=temp->next;
        }
        tail->prev = temp;
        temp->next = NULL;
        tail = temp;
        size--;
    }
    void deleteAtidx(int idx){
        if(size==0){
            cout<<"list is empty";
            return;
        } 
        else if(idx<0 || idx>=size){
            cout<<"invalid index";
            return;
        }
        else if(idx==0) return deleteAthead();
        else if(idx==size-1) return deleteAttail();
        else{
            Node* temp = head;
            for(int i=1;i<=idx-1;i++){
                temp = temp->next;
            }
            temp->next = temp->next->next;
            temp->next->prev = temp ;
            size--;
        }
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
    linkedlist ll ;
    ll.insertAtEnd(10);
    ll.insertAtEnd(20);
    ll.insertAtEnd(70);
    ll.display();
    ll.insertAthead(30);
    ll.insertAthead(40);
    ll.display();
    ll.insertAtidx(2,50);
    ll.display();
    //ll.deleteAttail();
    //ll.display();
    //ll.deleteAthead();
    //ll.display();
    //ll.deleteAtidx(2);
    //ll.display();
    cout<<ll.getatidx(4);

}