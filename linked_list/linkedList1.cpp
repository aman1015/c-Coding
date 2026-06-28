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
// void display(node* b ){
// cout<<b->val;
// }

void display(node *head)
{
    node *temp = head;
    while (temp != NULL)
    {
        cout << temp->val;
        temp = temp->next;
    }
}
// int size(node *head)
// {
//     node *temp = head;
//     int n = 0;
//     while (temp != NULL)
//     {
//         n++;
//         temp = temp->next;
//     }
//     return n;
// }


//  void displayRecursive(node* head){
//     if(head==NULL) return;
//     cout<<head->val;
//     displayRecursive(head->next);
//  }
 void insertAtEnd(node* head , int x){
    node* t=new node(x);
  while (head->next!=NULL)
  {
   head= head->next;
   head->next=t; 
  }
 }
int main()
{
    // node a(10);
    // node b(20);
    // node c(30);
    // node d(40);
    // a.next=&b;
    // b.next=&c;
    // c.next=&d;

    // node temp=a;
    // while(1){
    //     cout<<temp.val;
    //     if(temp.next==NULL)
    //     break;
    //     temp=*(temp.next);
    // }
    node *a = new node(10);
    node *b = new node(20);
    node *c = new node(30);
    node *d = new node(40);
    a->next = b;
    b->next = c;
    c->next = d;
    // cout<<a->next->next->val;
    display(a) ;
    insertAtEnd(a,80);
    display(a);
    // cout<<size(a);
    // displayRecursive(a);
    // node* temp=a;
    // while(temp!=NULL){
    //     cout<<temp->val;
    //     temp=temp->next;
    // }
    return 0;
}