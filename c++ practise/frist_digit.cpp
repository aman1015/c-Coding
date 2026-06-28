#include <iostream>
using namespace std;
void first(int n, int* ptr1)
{
while(n>9){
    n/=10;
}
 *ptr1 =n;
}
int main (){
    int n,firstdigit;
    cout<<"enter"<<endl;
    cin>>n;
    int* ptr1 = &firstdigit;

    first(n, ptr1);
    cout<<firstdigit;
    return 0;
}