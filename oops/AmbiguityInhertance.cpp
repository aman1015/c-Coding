#include<iostream>
using namespace std;
class base1{
    int a;
    public:
    void greet(){
        cout<<"good morning"<<endl;
    }
};
class base2{
    int b;
    public:
    void greet(){
        cout<<"good evening"<<endl;
    }

};
class derived: public base1,public base2{
    int c;
    public:
    void greet(){
        base1 :: greet(); //in casew not defined then ambiguity will occurs if derived class alse have anotheer greet func then on calling d1.greet the resukt will be shown of r=derived class;
    }

};
int main(){
derived d1;
d1.greet();
    return 0;
}