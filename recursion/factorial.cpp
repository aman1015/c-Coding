#include <iostream>
using namespace std;
int fac(int n){
    int fact=1;
    for(int i=2;i<=n;i++){
        fact=fact*i;    }
        return fact;
}

 int main(){
  
int x=fac(5);
cout<<x;
return 0;  
} 
