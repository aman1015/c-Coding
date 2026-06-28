#include<iostream>
#include<stack>
using namespace std;
 void display(stack<char> &st){
    stack<char> temp;
    while(st.size()>0){
        cout<<st.top();
     temp.push(st.top());
     st.pop();
         }
         while(temp.size()>0){
            
            st.push(temp.top());
            temp.pop();
         }
 }
int main(){
    stack<char> st;
    st.push('a');
    st.push('m');
    st.push('a');
    st.push('n');
    display(st);
   
    return 0;
}