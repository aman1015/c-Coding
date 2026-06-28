#include<iostream>
using namespace std;
class Complex{
    int real;
    int complex;
    public:
    Complex(){

    }
    Complex(int r,int c){
        real=r;
        complex=c;
    }
    void getValue(){
        cout<<real<< " + i"<<complex<<endl;
    }
    Complex operator +(Complex &C){
    Complex ans;
    ans.real=real+C.real;
    ans.complex=complex+C.complex;
    return ans;
    }
};

int main(){
Complex c1(2,3),c2(4,5);




Complex c3=c1+c2; //this is like c1 has called a + function and c2 has passed in it as argument c1.f(c2)// called as operator overlodding
c3.getValue();
    return 0;
}