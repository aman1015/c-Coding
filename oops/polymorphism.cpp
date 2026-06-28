#include<iostream>
using namespace std;
class Area{
    public:
    void calculateArea(int r){
        cout<<3.14*r*r<<endl;
    }
    void calculateArea(int l,int b){
        cout<<l*b;
    }
};
//this is function overloading
int main(){
Area a1;
a1.calculateArea(7);
a1.calculateArea(4,5);
    return 0;
}