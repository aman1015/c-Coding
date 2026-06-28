#include <iostream>
using namespace std;
int fac(int n){
   
   if(n==1 || n==0){
    return 1;
   }
   else return n*fac(n-1);
    
}

 int main(){
  
int x=fac(5);
cout<<x;
return 0;  
} 
