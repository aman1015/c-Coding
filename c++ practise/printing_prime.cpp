#include <iostream>
using namespace std;
int isprime(int n){
   bool flag=true;
    for(int i=2;i<n-1;i++)
    {
        if(n%i==0)
       
        flag=false;
        break;
    }
    if(n==1 || n==0) return true;
    else if(n==2) return true;
     else if (flag==true)return true;
    else  return false;
}
int main(){
    int n=100;
    for(int i=0;i<n-1;i++){
        if(isprime(i))
        cout<<i<<endl;

    }
    return 0;
}