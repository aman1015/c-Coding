#include<iostream>
#include<climits>
#include<queue>
#include<unordered_map>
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
queue<node*> q;
q.push(root);
while(q.size()>0){
    node* temp=q.front();
    q.pop();
    cout<<temp->val<<" ";
    if(temp->left!=NULL) q.push(temp->left);
    if(temp->right!=NULL) q.push(temp->right);
}
}
void topView(node * root){
    queue< pair<node* ,int> >q ;
    unordered_map<int,int> m;
    pair<node* ,int> r;
    r.first=root;
    r.second=0;
    q.push(r);
    while(q.size()>0){
      node* temp=(q.front()).first;
      int level=(q.front()).second;
      q.pop();
      if(m.find(level)==m.end()){
        m[level]=temp->val;
      }
      if(temp->left!=NULL){
        pair<node* ,int> p;
    p.first=temp->left;
    p.second=level-1;
    q.push(p);
      }
      if(temp->right!=NULL){
             pair<node* ,int> p;
    p.first=temp->right;
    p.second=level+1;
    q.push(p);
      }
    }
    int minLevel=INT_MAX;
    int maxLevel=INT_MIN;
    for(auto x: m){
        int level=x.first;
        maxLevel=max(maxLevel,level);
        minLevel=min(minLevel,level);
        for(int i=minLevel;i<=maxLevel;i++){
            cout<<m[i]<<" ";
        }
    }


}


int main(){

int arr[]={1,2,3,4,5,INT_MIN,6,INT_MIN,INT_MIN,7,8};
int n =sizeof(arr)/sizeof(arr[0]);
node* root=contructor(arr , n);
levelOrderQueue(root);
topView(root);
    return 0;
}