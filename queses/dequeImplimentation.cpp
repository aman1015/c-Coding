#include <iostream>
#include<queue>
using namespace std;
class node{
    public:
    int val;
    node* next;
    node* pev;
    node(int val){
        this->val=val;
        this->pev=NULL;
        this->next=NULL;
    }
};
class Deque{
    public:
    int size;
    node* head;
    node* tail;
    Deque(){
        head=tail=NULL;
        size=0;    }
   void pushfront(int val){
    node* temp= head;
    if(size==0){
        head=tail=temp;
    }
    else{
        temp->pev=NULL;
       temp->next=head;
       head->pev=temp;
       head=temp; 
    }
    size++;
   }
   void pushBack(int val){
    node* temp= head;
    if(size==0) head=tail=temp;
    else{
        tail->next=temp;
        temp->pev=tail;
        temp->next=NULL;
    }
    size++;
   } 
  void deleteAtHead(){
head=head->next;
head->pev=NULL;
size--;
}
void deleteAtTail(){
    node* temp=tail->pev;
    temp->next=NULL;
    tail=temp;
   
    
    size--;
}
void front(){
    if(size==0) return ;
    
    else{
       cout<< head->val;
    }
}
void back()
{
    if(size==0) return ;
    else{
      cout<< tail->val;
    }
}
void display(){
    node* temp=head;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
};
int main(){
 Deque d;
 d.pushfront(56);
    return 0;
}