#include <iostream>
using namespace std;
class node
{
public:
    int val;
    node *next;
   
    
    node(int val)
    {
        this->val = val;
        this->next = NULL;
       
      
    }
};


void display(node *head)
{
    node *temp = head;
    while (temp != NULL)
    {
        cout << temp->val<<" ";
        temp = temp->next;
    }
    cout<<endl;
}

int size(node* head){
    int n=0;
   node *temp = head;
    while (temp != NULL)
    {
        n++;
        temp = temp->next;
    }
    return n; 
}
 void insertAtEnd(node* head, int x){
    node* t=new node(x);
  while (head->next!=NULL)
  {
   head= head->next;
  
  }
   head->next=t; 
 }


  


 

int main()
{
  
    node *a = new node(10);
    node *b = new node(20);
    node *c = new node(30);
    node *d = new node(40);
    a->next = b;
    b->next = c;
    c->next = d;
   
    display(a) ;
    cout<<size(a);
    insertAtEnd( a,60);
 display(a);
  
    return 0;
}