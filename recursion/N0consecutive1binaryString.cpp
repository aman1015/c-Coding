#include <iostream>
#include <string>
using namespace std;
 void f(string s,int k){
 if(s.size()==k){
    cout<<s<<endl;
    return;
 }
 
f(s+'0',k);
if(s=="" || s[s.size()-1]=='0')
f(s+'1',k);
}
int main()
{
   string s="";
   int k=3;
   f(s,k);
    return 0;
}