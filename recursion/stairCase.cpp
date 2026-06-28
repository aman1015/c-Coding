#include <iostream>
using namespace std;
int stairCase(int n){
    if(n==2) return 2;
    if(n==1) return 1;
     if(n==3) return 3;
    return stairCase(n-1)+stairCase(n-2)+stairCase(n-3);
}


 int main(){
  cout<<stairCase(6);

return 0;  
} 
