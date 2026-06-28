#include <iostream>
using namespace std;
void print(int n){
    if(n==0) return ;
    else {
       
        print(n-1);
         cout<<n;
    }
}
 int main(){
   print(8);
  
return 0;  
} 