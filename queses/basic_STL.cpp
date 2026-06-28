#include <iostream>
#include<queue>
using namespace std;
void display(queue<int>& p){
int n=p.size();
for(int i=0;i<n;i++){
    int x=p.front();
    cout<<x<<" ";
    p.pop();
    p.push(x);
}
}
int main(){
   queue<int> q;
   q.push(10);
   q.push(20);
   q.push(30);
   q.push(40);
   q.push(50);
   cout<<q.front();
   cout<<q.back();
   display(q);
    return 0;
}