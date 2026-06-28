//here we will see how actually the exception classes and under that some classes like runtime error and bad alloc are inherited
/*
this is a examl=ple of Exception class
class Exception{
    protected:
    int msg;
    public:

    Exception(int msg){
        this->msg-msg;
    }
    string what(){
        return msg
    }
};

class runtime_error : public Exception{
    public:
    runtime_error(const string &msg):Exception(msg)
};
*/


#include<iostream>
using namespace std;
class Customer{

    string name;
    int balance;
    int account_number;
public: 
    Customer(string name, int balance , int account_number){
        this->name=name;
        this->balance=balance;
        this->account_number=account_number;
    };

  //deposits
    void deposit(int amount){
        balance+=amount;
        if(amount>0) cout<<amount << " rs Amount is Credited succesfully"<<endl;
        else throw runtime_error("enter the amount atleast greater than 0"); //here we are considering the runtime eroor as a class 
    }

    //withdraw
    void withdraw(int amount){
        balance-=amount;
        if(amount>0 && amount<balance){
            cout<<amount<< " rs  is being debited"<<endl;
        }
        else if(amount<0) throw runtime_error("should be greater than 0");
         else throw "your balance is low";
    }

};
int main(){
Customer c1("aman" , 7000,23456789);
try{
c1.deposit(100);
c1.withdraw(899898989);
c1.deposit(200); //this will not run all above line has a exception error
}
catch(const runtime_error &e){
cout<<"Exception Occured : "<<e.what()<<endl;
}
//multiple catch can alse be written
//like to write a default catch
catch(...){
cout<<"Eception Occured: "<<endl;
}
    return 0;
}
