#include<iostream>
using namespace std;
class bike{
    public:
    int tyreSize;
    int enginrPower;
    //this is constructor overloading
       bike(int ts,int ep): tyreSize(ts) , enginrPower(ep) {};
    bike(int ts):tyreSize(ts) , enginrPower(200){};
    bike() :tyreSize(2100),enginrPower(678){};
       
    
};
//this is function overloading//this is a example of compile time polymorphism//
int calculator(int l,int s){
    return l*s;
}
int calculator(int s){
    return s*s;
}
int main(){
cout<<calculator(2,3)<<endl;
cout<<calculator(2);
    return 0;
}