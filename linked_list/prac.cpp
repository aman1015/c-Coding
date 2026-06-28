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
void insertAtTail(string s , int r){
    node* temp= new node(s , r);
    if(size==0){
       head=tail=temp;
    }
    else
   { tail->next=temp;
    tail=temp;}
  size++;  
}
// void insertAthead(int val){
//      node* temp= new node(val);
//     if(size==0){
//        head=tail=temp;
//     }
//     else
//    { temp->next=head;
//     head=temp;}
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
// size++;
// }
// void deleteAtHead(){
// head=head->next;
// size--;
// }
// void deleteAtTail(){
//     node* temp=head;
//     while(temp->next!=tail){temp=temp->next;}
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
// size--;
// }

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
ll.insertAtTail("aman" , 10);
ll.insertAtTail("anshul" , 11);
ll.insertAtTail("anmol" , 12);
ll.insertAtTail("akshit" , 13);
ll.insertAtTail("anand" , 14);

ll.display();



    return 0;
}