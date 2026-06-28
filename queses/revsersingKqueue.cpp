#include <iostream>
#include<queue>
#include<stack>
using namespace std;
void display(queue<int>& p){
int n=p.size();
for(int i=0;i<n;i++){
    int x=p.front();
    cout<<x<<" ";
    p.pop();
    p.push(x);
}
cout<<endl;
}
void reverseKqueue(queue<int>& q , int k){
    stack<int> st;
    for(int i=0;i<k;i++){
        int x=q.front();
        q.pop();
        st.push(x);
    }
    while(st.size()>0){
        int x=st.top();
        st.pop();
        q.push(x);
    }
    for(int i=0;i<3;i++){
        int x=q.front();
        q.pop();
        q.push(x);
    }

}
int main(){
   queue<int> q;
   q.push(10);
   q.push(20);
   q.push(30);
   q.push(40);
   q.push(50);
   display(q);
 reverseKqueue(q , 2);
   display(q);
    return 0;
}