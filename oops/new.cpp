// // wap to make a class for student input
// #include <iostream>
// #include <string>
// using namespace std;


// class Person
// {
// private:
    
//     string name;
//     int age;
//     string address;

// public:
    
//     Person(string n, int a, string addr) : name(n), age(a), address(addr) {}

//     void displayInfo()
//     {
//         cout << "Name: " << name << endl;
//         cout << "Age: " << age << endl;
//         cout << "Address: " << address << endl;
//     }
// };
// int main()
// {
//     Person person1("aryan panwar", 20, " bharsi shamli");

//     person1.displayInfo();

//     return 0;
// }

#include <iostream>
#include <string>
using namespace std;

// Class definition for Person
class Person
{
private:
    string name;
    int age;
    string address;

public:
    
    Person(string name = "", int age = 0, string address = "")
    {
        this->name = name;
        this->age = age;
        this->address = address;
    }

    // Copy constructor
    Person(const Person &p)
    {
        name = p.name;
        age = p.age;
        address = p.address;
    }
    void set_age(int age){
        this->age  = age ; 
    }


    void displayInfo()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Address: " << address << endl;
    }
};

int main()
{
    Person person1("aryan panwar", 20, " bharsi shamli");
    Person person2 = person1;
    person2.set_age(19);

    cout << "Person 1 Information:" << endl;
    person1.displayInfo();
    cout << endl;

    
    cout << "Person 2 Information (Copied):" << endl;
    person2.displayInfo();



    return 0;
}
