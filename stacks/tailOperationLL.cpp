#include<iostream>
using namespace std;
class node{
    public:
    int val;
    node* next;
    node(int val){
     this->val=val;
     this->next=NULL;
    }
};
class stack{
public:
int size;
node* head;
node* tail;
stack(){
    size=0;
    head=tail=NULL;
}
 void InsertAtBegin(int val){
    node* temp=new node(val);
    if(size==0){
        head=tail=temp;
    }
    else{
        temp->next=head;
        head=temp;
    }
    size++;
 }
//  void display(){
//     node* temp=head;
//     while(temp!=NULL){
//         cout<<temp->val<<" ";
//        temp=temp->next;


//     }
//     cout<<endl;
//  }
  void print(node* temp){
    if(temp==NULL) return;
    
    print(temp->next);
    cout<<temp->val<<" ";
  }
 void display(){
    node* temp= head;
    print(temp);
    cout<<endl;
 }
};
int main(){
stack st;
st.InsertAtBegin(10);
st.InsertAtBegin(20);
st.InsertAtBegin(30);
st.display();
    return 0;
}