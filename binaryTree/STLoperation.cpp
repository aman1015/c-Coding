#include<iostream>
#include<climits>
#include<bits/stdc++.h>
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
int sum(node* root){
    if(root==NULL) return 0;
    else{
        return root->val+sum(root->left)+sum(root->right);
    }
}
void display(node* root ){
    if(root==NULL) return;
    cout<<root->val<<" ";
    display(root->left);
    display(root->right);
    
}
int size(node* root){
    if(root==NULL) return 0;
    else{
       return  1+size(root->left)+size(root->right);
    }
}
 int maXInTree(node* root){
    if(root ==NULL) return INT_MIN;
else {
    return max(root->val , max(maXInTree(root->left), maXInTree(root->right)));
}
 }
 int level( node* root){
    if(root==NULL) return 0;
    else{
        return 1+max(level(root->left), level(root->right));
    }
 }
 int product(node * root){
       if(root==NULL) return 1;
    else{
        return root->val*sum(root->left)*sum(root->right);
    }
 }
 int minNodeTree(node* root){
    if(root ==NULL) return INT_MAX;
else {
    return min(root->val , max(minNodeTree(root->left), minNodeTree(root->right)));
}
 }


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
display(a);cout<<endl; cout<<sum(a); cout<<endl; cout<<size(a);
cout<<endl;
cout<<maXInTree(a);
cout<<endl;
cout<<level(a);
cout<<endl;
cout<<product(a);
cout<<endl;
cout<<minNodeTree(a);
    return 0;
}



int countLeafNodes(Node* root) {
    if (root == nullptr)
        return 0;
    else if (root->left == nullptr && root->right == nullptr)
        return 1;
    else
        return countLeafNodes(root->left) + countLeafNodes(root->right);
}

// Function to find the height of the binary tree
int findHeight(Node* root) {
    if (root == nullptr)
        return -1; // height of an empty tree is -1
    else {
        int leftHeight = findHeight(root->left);
        int rightHeight = findHeight(root->right);
        return max(leftHeight, rightHeight) + 1;
    }
}