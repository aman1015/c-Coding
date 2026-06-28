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
 void reverseQueue(queue<int>&  m){
    stack<int> s;
    while(m.size()>0){
        int x=m.front();
        m.pop();
        s.push(x);
    }
    while(s.size()>0){
        int n=s.top();
        s.pop();
        m.push(n);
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
   reverseQueue(q);
   display(q);
    return 0;
}