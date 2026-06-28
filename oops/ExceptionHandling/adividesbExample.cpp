#include<iostream>
using namespace std;
 
int main(){
    try{
int a,b;
cin>>a>>b;
if(b==0) throw "this is undefined";
 cout<<a/b;
    }
    catch(const char *e){
        cout<<"Exception Occurred: "<<e<<endl;
    };

    return 0;
}