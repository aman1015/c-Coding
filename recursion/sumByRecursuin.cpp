#include <iostream>
using namespace std;
int sum(int n){
if(n>=0 and n<=9) return n;
else return (n%10)+sum(n/10);
}

 int main(){
   cout<<sum(234);

return 0;  
} 
