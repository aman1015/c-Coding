#include <iostream>
using namespace std;
int arms(int x)
{
    int sum = 0;
    while(x>0)
   { sum = sum + (x % 10) * (x % 10) * (x % 10);
    x = x / 10;
    return sum;}
}
int main()
{
    
    for (int i = 0; i < 100; i++)
    {
       if (arms(i))
       cout<<i<<endl;
    }
    return 0;
}