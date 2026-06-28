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
void printNlevel(node * root ,int  currLevel , int level){
if(root==NULL) return;
if(currLevel==level) cout<<root->val<<" ";
printNlevel(root->left,currLevel+1,level);
printNlevel(root->right,currLevel+1,level);
}
// void levelOrderQueue(node* root){
//     queue<node*>q;
//     q.push(root);
//     while(q.size()>0)
//  {   
//     node* temp=q.front();
//     q.pop();
//     cout<<temp->val<<" ";
//     if(temp->left!=NULL) q.push(temp->left);
//     if(temp->right!=NULL) q.push(temp->right);
//     }
// }


int main(){
node* a= new node(1);
node* b= new node(2);
node* c= new node(3);
node* d= new node(4);
node* e= new node(5);
node* f= new node(6);
node* g= new node(7);
a->left=b;
a->right=c;
b->left=d;
b->right=e;
c->left=f;
c->right=g;
printNlevel(a , 1,2);
// levelOrderQueue(a);
    return 0;
}