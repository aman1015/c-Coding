#include<iostream>
#include<stack>
using namespace std;
void removeDuplicant(string s){
    stack<char> st;
    int n=s.size();
    st.push(s[0]);
    for(int i=0;i<n;i++){
      if(s[i]!=st.top()) st.push(s[i]);
   
    }
    stack<char> snew;
    while(st.size()>0){
        snew.push(st.top());
        st.pop();
    }
   
   while(snew.size()>0){
    cout<<snew.top();
    st.push(snew.top());
    snew.pop();
   }
   
}
int main(){
string s="aabbcaddeefgg";
removeDuplicant(s);

    return 0;
}