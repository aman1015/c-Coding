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
class stack{
public:
node* head;

int size;
stack(){
    head=NULL;
   
    size=0;
}
void pop(){
    head=head->next;
}
void push(int val){
    node* temp=new node(val);
    temp->next=head;
    head=temp;
    size++;
}
void display()
{
    node *temp = head;
    while (temp != NULL)
    {
        cout << temp->val<<" ";
        temp = temp->next;
    }
    cout<<endl;
}
};

    

int main(){
stack st;
st.push(10);
st.push(20);
st.push(30);
st.push(70);
st.display();
st.pop();
st.display();
    return 0;
}