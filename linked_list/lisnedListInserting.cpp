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
class linkedList{
public:
node* head;
node* tail;
int size;
linkedList(){
    head=tail=NULL;
    size=0;
}
void insertAtTail(int val){
    node* temp= new node(val);
    if(size==0){
       head=tail=temp;
    }
    else
   { tail->next=temp;
    tail=temp;}
  size++;  
}
void insertAtHead(int val){
    node* temp= new node(val);
    if(size==0){
        head=tail=temp;
    }
    else
   { temp->next=head;
    head=temp;}
  size++;  
}
void InsertAtIndex(int idx,int val){
if(idx<0||idx>size){
    cout<<"not valid";
    return;
}
else if(idx==0) insertAtHead(val);
else if(idx==size) insertAtTail(val);
else {
    node *t=new node(val);
    node* temp=head;
    for(int i=0; i<idx-1;i++){
        temp=temp->next;
    }
    t->next=temp->next;
    temp->next=t;
    size++;
}
}
void deleteAtHead(){
    head=head->next;
     size--;
}
void deleteAtTail(){
    node* temp=head;
   while(temp->next!=tail){
    temp=temp->next;
   }
   temp->next=NULL;
   tail=temp;
   size--;
   
}
void deleteAtIndex(int idx){
    node* temp=head;
    for(int i=0;i<idx-1;i++){
temp=temp->next;
    }
    temp->next=temp->next->next;
}
//  void display(){
//     node* temp=head;
// while(temp!=NULL){
//     cout<<temp->val;
//     temp=temp->next;
// }
// cout<<endl;
// }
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
linkedList ll ;
// linkedList lll;
// lll.insertAtTail(7);
// ll.display();
ll.insertAtTail(10);
ll.insertAtTail(20);
ll.display();
ll.insertAtHead(80);
ll.display();
ll.InsertAtIndex(1,45);
ll.display();
ll.deleteAtHead();
ll.display();
ll.deleteAtTail();
ll.display();
ll.deleteAtIndex(2);

    return 0;
}
