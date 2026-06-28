// aman dubey
// roll no 26
#include<iostream>
using namespace std;
class node{
    public:
    string name;
    string gender;
    int age;
    string relation;
    node* next;
    node* prev;
    node(string name, string gender, int age, string relation){
        this->name=name;
        this->gender=gender;
        this->age=age;
        this->relation=relation;
        this->next=NULL;
        this->prev=NULL;

    }
};
class DLL{
public:
node* head;
node* tail;
int size;
DLL(){
    head=tail=NULL;
    size=0;
}
void insertAtTail(string name, string gender, int age, string relation){
    node* temp= new node(name,gender,age,relation);
    if(size==0){
       head=tail=temp;
    }
    else
   { tail->next=temp;
   temp->prev=tail;
    tail=temp;}
  size++;                    
}
// void insertAthead(int val){
//      node* temp= new node(val);
//     if(size==0){
//        head=tail=temp;
//     }
//     else
//    { 
//     temp->prev=NULL;
//     temp->next=head;
//     head->prev=temp;
//     head=temp;
//    }
//   size++;  
// }
// void insertAtIdx(int idx, int val){
// node* t=new node( val);
// node* temp=head;
// for(int i=0;i<idx-1;i++){
    
//    temp=temp->next; 
// }
// t->next=temp->next;
// temp->next=t;
// t->prev=temp;
// t->next->prev=t;
// size++;
// }
// void deleteAtHead(){
// head=head->next;
// head->prev=NULL;
// size--;
// }
// void deleteAtTail(){
//     node* temp=tail->prev;
//     temp->next=NULL;
//     tail=temp;
   
    
//     size--;
// }
// void deleteAtIdx(int idx){
// node* temp=head;
// for(int i=0;i<idx-1;i++){
//     temp=temp->next;
// }
// temp->next=temp->next->next;
// temp->next->next->prev=temp->next;
// size--;
// }

void display(){
    node* temp=head;
    while(temp!=NULL){
        cout<<temp->name<<" ";
        cout<<temp->gender<<" ";
        cout<<temp->age<<" ";
        cout<<temp->relation<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
};
int main(){
DLL list;
list.insertAtTail("aman","male",27,"brother");
list.insertAtTail("akshit","male",56,"uncle");
list.insertAtTail("anmol","male",45,"brother");

list.display();



    return 0;
}