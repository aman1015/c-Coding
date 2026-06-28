#include <iostream>
#include<queue>
using namespace std;
class Queue{
    public:
    int arr[5];
    int f;
    int b;
    Queue(){
        b=0;f=0;
    }
    void push(int val){
        if(b==5) cout<<"full";
        else{
            arr[b]=val;
            b++;
        }
    }
    void pop(){
        if(f-b==0) cout<<"empty";
        else{
            f++;
        }
    }
   int front(){
    if(f-b==0) {cout<<"empty!"; 
    return -1;}
    else return arr[f];
   }
   int back(){
  if(f-b==0) {cout<<"empty!"; return -1 ;}
  else{
    return arr[b];
  }
    
   }
   void display(){
    for(int i=f;i<b;i++){
        cout<<arr[i];
    }
   }
};
int main(){
Queue m;
m.push(10);
m.push(20);
m.push(30);
m.push(40);
m.display();
    return 0;
}