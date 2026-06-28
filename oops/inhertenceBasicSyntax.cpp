#include<iostream>
using namespace std;
class Employee{
    public:
     int id;
     float salary;
     public:
     Employee(int inpId){
        this->id=inpId;
        this->salary=2345.0;
     }
     Employee(){}
};
class Programmer : Employee{
    public:

  int languageCode=9;
  void getData(){
    cout<<id<<endl;
  }
  Programmer(int inpId){
    this->id=inpId;
  }

};
int main(){
Employee aman(1) , harry(2);
cout<<aman.salary<<endl;
cout<<harry.salary<<endl;
Programmer skillF(10);
cout<<skillF.languageCode<<endl;
skillF.getData();
    return 0;
}