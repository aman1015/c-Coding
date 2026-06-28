#include<iostream>
using namespace std;
class node{
    public:
   int val;
    node*next;
    node* prev;
    node(int val){
        this->val=val;
        this->next=NULL;
        this->prev=NULL;
    }
};
 void display(node* head){
    
    while(head!=NULL){
        cout<<head->val<<" ";
        head=head->next;
    }
    cout<<endl;

}
 void insertAtEnd(node* head, int x){
    node* t=new node(x);
  while (head->next!=NULL)
  {
   head= head->next;
  
  }
  node* tail=head;
  tail->next=t;
  t->prev=tail;
  tail=t; 
 }
 void inserAtHead(node* head, int val){
    node* t=new node(val);
    t->next=head;
    t->prev=NULL;
    head->prev=t;
   
    head=t;

 }
 void inseertAtIdx(node* head , int val, int idx){
    node* t=new node(val);
    node* temp=head;
    for(int i=0;i<idx-1;i++){
        temp=temp->next;
    }
    t->next=temp->next;
    t=temp->next;
    t->prev=temp;
    t->next->prev=t;
 }

int main(){
 node *a = new node(10);
 node* b=new node(20);
node* c=new node(30);
node* d=new node(40);
node* e=new node(50);
a->next=b;
b->next=c;
c->next=d;
d->next=e;
e->prev=d;
d->prev=c;
c->prev=b;
b->prev=a;
display(a);
insertAtEnd(a, 80);
display(a);
inserAtHead(a , 59);
display(a);
inseertAtIdx(a , 67 , 2);
display(a);

    return 0;
}