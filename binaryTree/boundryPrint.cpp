#include<iostream>
#include<climits>
#include<queue>
using namespace std;
class node{
    public:
    int val;
    node* left;
    node* right;
    node(int val){
        this->val=val;
        this->left=NULL;
        this->right=NULL;
    }
};
node* contructor(int arr[] , int n){
    queue<node*> q;
    node* root=new node(arr[0]);
    q.push(root);
    int i=1;
    int j=2;
    while(q.size()>0 && i<n){
    node*  temp=q.front();
    q.pop();
    node* l;
    node* r;
    if(arr[i]!=INT_MIN) l=new node(arr[i]);
    else{
        l=NULL;
    }
    if(j!=n && arr[j]!=INT_MIN) r=new node(arr[j]);
    else{
        r=NULL;
    }
    temp->left=l;
    temp->right=r;
    if(l!=NULL) q.push(l);
    if(r!=NULL) q.push(r);
    i+=2;
    j+=2;

    }
    return root;

}
void levelOrderQueue(node* root){
    queue<node*>q;
    q.push(root);
    while(q.size()>0)
 {   
    node* temp=q.front();
    q.pop();
    cout<<temp->val<<" ";
    if(temp->left!=NULL) q.push(temp->left);
    if(temp->right!=NULL) q.push(temp->right);
    }
}
void leftBoundry(node* root){
    if(root==NULL) return;
    if(root->left==NULL && root->right==NULL) return ;
    cout<<root->val<<" ";
    leftBoundry(root->left);
    if(root->left==NULL) leftBoundry(root->right);
    
}
void bottomBoundry(node* root){
    if(root==NULL) return ;
  if(root->left==NULL && root->right==NULL) cout<<root->val<<" ";
  bottomBoundry(root->left);
  bottomBoundry(root->right);
}
void  rightBoundry(node* root){
    if(root==NULL) return ;
       if(root->left==NULL && root->right==NULL) return ;
  
    rightBoundry(root->right);
    if(root->right==NULL) rightBoundry(root->left);
     cout<<root->val<<" ";
    
}


int main(){

int arr[]={1,2,3,4,5,6,INT_MIN,6,INT_MIN,INT_MIN,7};
int n =sizeof(arr)/sizeof(arr[0]);
node* root=contructor(arr , n);
leftBoundry(root);
bottomBoundry(root);
rightBoundry(root);
    return 0;
}