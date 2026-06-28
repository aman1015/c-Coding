#include <iostream>
using namespace std;
int fac(int x)
{
    int fac=1;
    for(int i=0;i<x;i++)
    {
        fac=fac*x;
    }
    return fac;
}
int combination(int a,int b){
    int ncr=(fac(a)/fac(b))*fac(a-b);
    return ncr;

}
int main(){
    int x,y;
    cout<<"enter x ";
    cout<<"enter y";
    cin>>x;
    cin>>y;
   int ncr= combination(x,y);
   cout<<ncr;
   return 0;

}