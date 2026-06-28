#include <iostream>
using namespace std;
int print(int n){
    if(n==1 || n==0) return 1;
    else {
       cout<<n;
        print(n-1);
         
    }
}
 int main(){
   int x=print(6);
   cout<<x;
return 0;  
} 