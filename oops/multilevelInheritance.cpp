#include<iostream>
using namespace std;
class student{
    protected:
    int roll_no;
    public:
    void setRollno(int );
    void getRollno(void);

};
 void student :: setRollno(int r){
    roll_no=r;
}

void student :: getRollno(){
    cout<< roll_no<<endl;
}

class exam : public student{
    protected:
    float maths;
    float chemistry;
    public:
    void setmarks(float , float);
        void getmarks(void);
    

};

void exam :: setmarks(float m , float c){
    maths=m;
    chemistry=c;
}
void exam ::  getmarks(void ){
    cout<< "marks in maths is "<<maths<<endl;
    cout<<"marks in chemistry is "<<chemistry<<endl;
}

class result : public exam{
    protected :
    float percentage;
    public:
    void getPercentage(void);
};
void result :: getPercentage(){
    getRollno();
    getmarks();
    cout<<"the percentage is "<<(maths+chemistry)/2<<endl;
}
int main(){
result aman;
aman.setRollno(2);
aman.setmarks(90.0,99.0);
aman.getPercentage();

    return 0;
}