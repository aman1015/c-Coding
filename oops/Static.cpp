#include<iostream>
using namespace std;
class Employee{
private:
int id;
static int count;
public:
void setId(void){
    cout<<"enter the id"<<endl;
    cin>>id;
    count++;
}
int getId(void){
    cout<<"The is employee"<<" " <<id<<"and this is employee number " <<count<<endl;
}
 static void getCount(void){
    cout<<"the employee number is "<<count<<endl;
 } 

};
int Employee::count=100;
int main(){
Employee aman, anshul ,aryan;

aman.setId();
aman.getId();
Employee::getCount();

anshul.setId();
anshul.getId();
Employee::getCount();// no need to call an object reference

aryan.setId();
aryan.getId();

    return 0;
}