#include<iostream>
#include<queue>
using namespace std;
class Node{
public:
    int val;
    Node* left;
    Node* right;
    Node(int val){
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
int levels(Node* root){
    if(root == NULL) return 0;
    return 1 + max(levels(root->left),levels(root->right));
}

void nthLevel(Node* root,int curr ,int level){
    if(root == NULL) return;
    if(curr==level){
        cout<<root->val<<" ";
        return;
    }
    nthLevel(root->left,curr+1,level);  // left 
    nthLevel(root->right,curr+1,level);  // right
}

void levelOrder(Node* root){
    int n = levels(root);
    for(int i=1;i<=n;i++){
        nthLevel(root,1,i);
        cout<<endl; 
    }
}

Node* construct(int arr[],int n ){
    queue<Node*> q;
    Node* root = new Node(arr[0]);
    q.push(root);
    int i=1;
    int j=2;
    while(q.size()>0 && i<n){
        Node* temp = q.front();
        q.pop();
        Node* l;
        Node* r;
        if(arr[i]!= INT16_MIN) l = new Node(arr[i]);
        else l = NULL;
        if(j!=n && arr[j]!= INT16_MIN) r = new Node(arr[j]);
        else r = NULL;
        temp->left = l;
        temp->right = r;
        if(l!=NULL) q.push(l);
        if(r!=NULL) q.push(r);

        i+=2;
        j+=2;
    }
    return root;
}
void Horlevel(Node* root,int& minLevel,int& maxLevel,int level){
    if(root == NULL) return ;
    minLevel = min(minLevel,level);
    maxLevel = max(maxLevel,level);
    Horlevel(root->left,minLevel,maxLevel,level-1);
    Horlevel(root->left,minLevel,maxLevel,level+1);
}
void topview(vector<int>& top,Node* root,int level){
    if(root == NULL) return ;
    if(top[level] == INT16_MIN) top[level] = root->val;
    topview(top,root->left,level-1);
    topview(top,root->right,level+1);
}
int main(){
    int arr[] = {1,2,3,4,5,INT16_MIN,6,INT16_MIN,9,INT16_MIN,INT16_MIN,7,INT16_MIN,INT16_MIN,INT16_MIN,8};
    int n = sizeof(arr)/sizeof(arr[0]);
    Node* root = construct(arr,n);
    int minLevel = 0;
    int maxLevel = 0;
    Horlevel(root,minLevel,maxLevel,0);
    int horlevels = maxLevel - minLevel + 1;
    vector<int> top(horlevels,INT16_MIN);
    topview(top,root,-minLevel);
    for(int i=0;i<top.size();i++){
        cout<<top[i]<<" ";
    }
}