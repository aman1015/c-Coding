#include <iostream>
#include <string>
using namespace std;

class Person
{
private:
    string name;
    int age;
    string address;

public:

    string getName()
    {
        return name;
    }

    void setName(string n)
    {
        name = n;
    }

    int getAge()
    {
        return age;
    }

    void setAge(int a)
    {
        
            age = a;
        
    }

    string getAddress()
    {
        return address;
    }

    void setAddress(string addr)
    {
        address = addr;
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
    Person person1;

    person1.setName("aryan panwar");
    person1.setAge(20);
    person1.setAddress("bharsi shamli");

    person1.displayInfo();

   

    cout << "Name through getter: " << person1.getName() << endl;
    cout << "Age through getter: " << person1.getAge() << endl;
    cout << "Address through getter: " << person1.getAddress() << endl;

    return 0;
}
