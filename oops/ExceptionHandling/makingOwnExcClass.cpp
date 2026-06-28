#include<iostream>
using namespace std;

//we can make our own defined Exception class with given names according to the error 
//hence it increases the code readilbility
//rather all classes names as runtime-error
class handlExceedBalanceError : public runtime_error{
public:
handlExceedBalanceError(const string &msg) :runtime_error(msg){};
};
class handleNegativeBalance : public runtime_error{
    public:
    handleNegativeBalance(const string &msg) : runtime_error(msg){};
};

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
        else throw handleNegativeBalance("enter the amount atleast greater than 0");
    }

    //withdraw
    void withdraw(int amount){
        balance-=amount;
        if(amount>0 && amount<balance){
            cout<<amount<< " rs  is being debited"<<endl;
        }
        else if(amount>balance) throw handlExceedBalanceError( "it exceeded the limit of your balance");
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
catch(const handlExceedBalanceError &e){
cout<<"Exception Occured : "<<e.what()<<endl;
}
catch (const handleNegativeBalance &e){
    cout<<"Exception Occured : "<<e.what()<<endl;
}
    return 0;
}
