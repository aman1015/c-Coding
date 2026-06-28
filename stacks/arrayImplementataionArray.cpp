#include<iostream>

using namespace std;
class stack{
    public:
    int idx;
    int arr[5];
    stack(){
        idx=-1;
    }
    void push(int val){
      if(idx==4){
        cout<<"stack is full!";
         return;
      }
      else{
        idx++;
        arr[idx]=val;
      }
    }
    void pop(){
       if(idx==-1){
       cout<< "stack is empty!";
       return;
      } 
      else{
        idx--;
      } 
    }
    int top(){
     if(idx==-1){
        cout<<"stack is empty";
        return -1;
     }
     else{
        return arr[idx];
     }
    }
    int size(){
        return idx+1;
    }
    void display(){
      for(int i=0;i<idx;i++){
        cout<<arr[i]<<" ";      }
    }
    
};
int main(){
 stack st;
st.push(10);
st.push(20);
st.push(30);
st.push(70);

st.display();
   
}