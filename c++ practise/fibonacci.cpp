#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "enter";
    cin >> n;
    int a = 1;
    int b = 1;
    int sum = 0;
    for (int i = 0; i <= n; i++)
    {
        a = b;
        b = sum;
        sum = a + b;
    }
    cout << b;
}

C++ Program to illustrate how to swap two variables
without using a third variable in C++.
