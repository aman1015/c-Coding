#include <iostream>
using namespace std;
int pow(int a, int b){
if(b==1) return a;
if(b==0) return 1;
else return a*pow(a,b-1);

}
int main(){
   int x= pow(2,0);
   cout<<x;
    return 0;
}