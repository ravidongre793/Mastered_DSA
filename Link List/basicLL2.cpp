#include<iostream>
using namespace std;
class Node{
    public:
        int val;
        Node* next ;
        Node(int val){
            this -> val = val;
            this -> next = NULL;
        }
};
void display(Node* head){
    Node* temp = head;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp = temp->next;
    }
    cout<<endl;
}
int size(Node* head){
    Node* temp = head;
    int n = 0;
    while(temp!=NULL){
        n++;
        temp = temp->next;  
    }
    cout<<n;
}
void reversedisplay(Node* head){
    if(head == NULL) return ;
    reversedisplay(head->next);
    cout<<head->val<<" ";
}
void displayrec(Node* head){
    if(head == NULL) return ;
    cout<<head->val<<" ";
    displayrec(head->next);
}
int main(){
    // Node* a = new Node(10);
    // Node* b = new Node(20);
    // Node* c = new Node(30);
    // Node* d = new Node(40);
    // Node* e = new Node(50);
    // a->next = b ;
    // b->next = c ;
    // c->next = d ;
    // d->next = e ;
    // Node* temp = a;
    // cout<<a->next->next->val<<endl;
    // display(a);
    // displayrec(a);
    // cout<<endl;
    // reversedisplay(a);
    // cout<<endl;
    // size(a);

    int n;
    cin>>n;  //number of nodes
    if(n == 0) return 0;
    int x;
    cin>>x;
    Node* head = new Node(x);
    Node* temp = head;
    for(int i=1;i<n;i++){
        cin>>x;
        temp->next = new Node(x);
        temp = temp->next;
    }
    cout<<head->next->next->val<<endl;
    display(head);
    displayrec(head);
    cout<<endl;
    reversedisplay(head);
    cout<<endl;
    size(head);
}