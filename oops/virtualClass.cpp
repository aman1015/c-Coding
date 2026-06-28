#include <iostream>
using namespace std;
/*this is virtual class here A has suppose inherited into two class B and C 
and these two class are inherited in one other single class i.e. C, 
then the data member from A will inherited twice into class C hence the compiler will show an ambiguity
 hence to resolve it we inherit the class A as virtual class into both the Band C class*/
class Student{
    protected:
    int roll_number;
    public:
   void setRoll_number(int r){
        roll_number=r;
    }
    void getRoll_number(){
        cout<<"the roll number of the student is "<<roll_number<<endl;
    }
};

class test : virtual public Student{
protected:
float physics;
float maths;
public:
void setMarks(float p,float m){
    physics=p;
    maths=m;
    
}
void getMarks(){
    cout<<"the marks in physics and maths are "<<physics<<","<<maths<<endl;
}


};
class sports : virtual public Student{
    protected:
    int pt;
    public:
    void setPt(int p1){
       pt=p1;
    }
    void getPt(){
        cout<<"the marks in pt "<<pt<<endl;
    }
};
class result: public test, public sports{
    protected:
    float total;
    public:
    void display(){
         total=physics+maths+pt;
        getRoll_number();
        getMarks();
        getPt();
        cout<<"the total marks in test and sports is "<<total<<endl;

    }
};
    
    
int main(){
 result *aman=new result;
 aman->setRoll_number(2);
 aman->setMarks(45.0 ,89.0);
 aman->setPt(90);
 aman->display();
    return 0;
}