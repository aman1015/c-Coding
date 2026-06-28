#include<iostream>
using namespace std;
class Animal{
    public:
   virtual void Sound()=0{ //here ther is also a concept of pure vitual class class called abstract class in this we do vritual void Sound()=0 no object could be created of a abstract classs
        cout<<"Hoo Hoo"<<endl;
    }
};

class Dog: public Animal{
    public:
    void Sound(){
        cout<<"Bark"<<endl;
    }
};

class Cat: public Animal{
    public:
    void Sound(){
        cout<<"Meow"<<endl;
    }
};
int main(){
//this is function overrriding done using concept of polymorphism with inheritance
//here the object is created at run time using pointers
Animal *A1;
A1= new Dog; //this thing is done not a compile time hence output willl be hoo hoo from animal class
//hence to show the sound od dog class we use virtual keyword at Animal class then we can access the sound (that should be made in animal class) of its inherted classes//  
A1->Sound();

    return 0;
}