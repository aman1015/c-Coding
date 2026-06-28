#include<iostream>
#include<stack>
using namespace std;
void reverseRecusrion(stack<int> &st){
    if(st.size()==0)  return ;
    int x=st.top();
        cout<<x<<" ";
    st.pop();
    reverseRecusrion( st);

    st.push(x);
   

}
int main(){
stack<int> st;
stack<int> temp;
st.push(68);
st.push(90);
st.push(89);
st.push(58);

reverseRecusrion(st);

    return 0;
}