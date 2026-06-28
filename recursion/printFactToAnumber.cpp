#include <iostream>
using namespace std;
void facupto(int n){
    for(int j=0;j<=n;j++)
   { int fact=1;
    for(int i=2;i<=j;i++){
        fact=fact*i;    }
        cout<<fact<<endl;
   }
        
}

 int main(){
  
facupto(5);

return 0;  
} 
