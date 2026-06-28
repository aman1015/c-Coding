#include <iostream>
using namespace std;
int pow(int a, int b){
int p=1;

for(int i=1;i<=b;i++){
    p=p*a;
}
return p;
}
int main(){
   int x= pow(2,2);
   cout<<x;
    return 0;
}