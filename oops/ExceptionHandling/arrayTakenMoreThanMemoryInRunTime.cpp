#include<iostream>
using namespace std;
int main(){
    try{
    int *p=new int[10000000000000];
    cout<<"memory allocated succesfully"<<endl;
    delete []p;
    }
    catch(const exception &e){
        cout<<"Exception Ocured: "
<<e.what()<<endl;
    }

    return 0;
}