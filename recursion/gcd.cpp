#include <iostream>
#include <string>
#include<algorithm>
using namespace std;
int gcd(int a,int b){
    if(a==0) return b;
    gcd(b%a,a);
    
    
}
int main()
{
    int a=24;
    int b=60;

  cout<<gcd(a,b);

    return 0;
}