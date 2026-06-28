#include<iostream>

using namespace std;
class node{
public:
int val;
node* next;
node( int val){
    this->val=val;
    this->next=NULL;
}
};
class Queue{
public:
node* head;
node* tail;
int size;
Queue(){
    head=NULL;
    tail=NULL;
    size=0;
}


void push(int val){
    node* temp=new node(val);
    if(size==0) head=tail=temp;
    else{
        temp->next=head;
        head=temp;
    }
    size++;
    
 
}
void pop(){
    head=head->next;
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
    while(temp!=NULL)
{
    cout<<temp->val<<" ";
    temp=temp->next;
}
cout<<endl;}

};    

int main(){
Queue q;
q.push(10);
q.push(20);
q.push(30);
q.push(40);
q.display();
q.front();
q.back();

    return 0;
}