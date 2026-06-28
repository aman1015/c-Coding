#include <iostream>
using namespace std;
int main () {
    
    int n,reverse,last_digit;
    cout<<"enter"<<endl;
    cin>>n;
    while(n>0)
    {
       last_digit=n%10;
       reverse=reverse*10;
       reverse=reverse+last_digit;
       n=n/10; 
    }
    cout<<reverse;
    return 0;
}