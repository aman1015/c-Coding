#include<iostream>
#include<stack>
using namespace std;
int main(){
    string s="()()()((";
    if(s.length()%2!=0) cout<<"false";
    stack<char> st;
    for(int i=0;i<s.length();i++){
        if(s[i]=='(') st.push(s[i]);
        else st.pop();
    }
    if(st.size()!=0) cout<<"false";
    else cout<<"true";


    return 0;
}