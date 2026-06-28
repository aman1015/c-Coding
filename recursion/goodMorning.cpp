#include <iostream>
using namespace std;
void goodMorning(int n){
    if(n==0) return;
cout<<"good morning"<<endl;
goodMorning(n-1);
}
 int main(){
     int x ;
     cout<<"enter";
     cin>>x;
    goodMorning(x);

return 0;  
} 
