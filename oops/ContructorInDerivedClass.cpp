#include<iostream>
using namespace std;
class Base1{
    protected:
    int data1;
    public:
    Base1(int i){
        this->data1=i;
    }
    void  showData1(void);
};
void Base1 :: showData1(){
    cout<<"value of data1 is "<<data1<<endl;
}
class Base2{
    protected:
    int data2;
    public:
    Base2(int i){
        this->data2=i;
    }
    void showData2(void);
};
void Base2 :: showData2(){
    cout<<"the value of data2 is "<<data2<<endl;
}
class derived: public Base1, public Base2{
    protected:
    int data3;
    int data4;
    public:
     derived(int a,int b,int c,int d):Base1(a),Base2(b){
        this->data3=c;
        this->data4=d;
     }
     void display(void );


};
void derived :: display(){
cout<<"the value of data3 and data4 id "<<data3<<","<<data4<<endl;
showData1();
showData2();
}
int main(){
derived d1(1,2,3,4);
d1.display();

    return 0;
}



