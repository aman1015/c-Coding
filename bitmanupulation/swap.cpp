#include <iostream>
using namespace std;

// main function
int main()
{

    // variable definition
    int a = 2, b = 3;

    // initial value
    cout << "Before swapping the variables a= " << a
         << " b= " << b;
    cout << endl;

    // swapping logic
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;

    // final value
    cout << "After swapping the variables a= " << a
         << " b= " << b << endl;
    return 0;
}