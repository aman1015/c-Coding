#include<iostream>
using namespace std;
class node{
    public:
    string name;
    int rollno;
    node* next;
    node(string name , int rollno){
        this->name=name;
        this->rollno=rollno;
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
void insertAtTail(string name , int rollno){
    node* temp= new node(name , rollno);
    if(size==0){
       head=tail=temp;
    }
    else
   { tail->next=temp;
    tail=temp;}
  size++;  
}
void insertAthead(string name , int rollno){
     node* temp= new node(name , rollno);
    if(size==0){
       head=tail=temp;
    }
    else
   { temp->next=head;
    head=temp;}
  size++;  
}


void display(){
    node* temp=head;
    while(temp!=NULL){
        cout<<temp->name<<" ";
        cout<<temp->rollno<<" ";
        temp=temp->next;
    }
  cout<<endl; 
}
 
};
int main(){
linkedList ll ;
ll.insertAthead("aman" , 1);
ll.insertAtTail("anshul" , 2);
ll.insertAtTail("anmol" , 3);
ll.insertAtTail("anand" , 4);
ll.insertAtTail("aryan" , 5);
ll.display();




    return 0;
}