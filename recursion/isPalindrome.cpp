#include<iostream>
#include<string>
using namespace std;
bool isp(string a,int s,int e){
    if(s>e) return true;
if(a[s]!=a[e]) return false;
 else return isp(a,s+1,e-1);

}
int main(){
    string a="amama";
    int n=a.length();
    cout<<isp(a ,0,n-1);
    return 0;

}