//An exception is an unexpected problem that arises during the execution
//of a program our program terminates suddenly with some
//errors/issues, exception occur during the running of the program

//the try keyword represents a block of code that may throw an
//exception placed inside the try block. It's followed by one 
//or more catch blocks , if an exception occures,try block
//throws an error

//the catch statement represents a block of code that is executed
//when a paerticuler exception is thrown from the try block.
//the code to handle the exeception is written inside the catch block;
///no code written after the statement that throws error will run;

//An execption in c++ id throwm using throw keyword,
//when a program encounters a throw statement, then it immediately
//terminates the current function ans start finding a matching catch,
//to handle the thrown execption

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
        else throw "enter the amount atleast greater than 0";
    }

    //withdraw
    void withdraw(int amount){
        balance-=amount;
        if(amount>0 && amount<balance){
            cout<<amount<< " rs  is being debited"<<endl;
        }
        else if(amount>balance) throw "it exceeded the limit of your balance";
         else throw "enter the valid amount";
    }

};
int main(){
Customer c1("aman" , 7000,23456789);
try{
c1.deposit(100);
c1.withdraw(899898989);
c1.deposit(200); //this will not run all above line has a exception error
}
catch(const char *e){
cout<<"Exception Occured : "<<e<<endl;
}
    return 0;
}
