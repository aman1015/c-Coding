#include<iostream>
#include<stack>
using namespace std;
void print(stack<int> st){
    stack<int> temp;
 while(st.size()>0){
       
        temp.push(st.top());
        st.pop();

    }
    while(temp.size()>0){
        cout<<temp.top()<<" ";
        st.push(temp.top());
        temp.pop();
    }
}
int main(){
stack<int> st;
stack<int> temp;
stack<int> temp1;

 st.push(10);
    st.push(20);
     st.push(30);
      st.push(40);
       st.push(50);
       print(st);
       while(st.size()>0){
        temp.push(st.top());
        st.pop();

       }
       while(temp.size()>0){
        temp1.push(temp.top());
        temp.pop();
       }
       while(temp1.size()){
        st.push(temp1.top());
        temp1.pop();
       }
       print(st);
    return 0;
}