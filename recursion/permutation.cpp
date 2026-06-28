#include<iostream>
#include<string>
using namespace std;

void p(string s,string ans){
    if(s==""){
        cout<<ans<<endl;
        return;
    }
    for(int i=0;i<s.size();i++){
        char ch=s[i];
        string left=s.substr(0,i);
        string right=s.substr(i+1);
        p(left+right, ans+ch);

    }
}
int main(){
    string s="abc";
    p(s,"");

     return 0;
}