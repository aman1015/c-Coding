#include<iostream>
using namespace std;
class number{
    public:
    int a;
    public:
    number(){
        a=0;

    }
    number (int a){
        this->a=a;
      

    }
    void display(){
        cout<<a<<endl;
    }
    number(number &obj){
        cout<<" copy contructor is being called"<<endl;

        a=obj.a;
    }



};
int main(){
number x(20),y(50),z(90),z2;
x.display();
z2=z; //this is shallow copy by chnaging one other also changes hence copy constructor resolves this problem //

number z5(x);
z5.display();
// z2.display();
//  z5.a=90;
// z5.display();
// x.display();
x.a=7890;// here on changing x after being assigned in z5 no change can be seen in z5 value hence copy contructor creates deep copy rather sahllow copy//
z5.display();

// number z7=z; //here copy const. is also called because z7 is being decalred right here as prior decalered with x y z;
// z5.display();

    return 0;
}