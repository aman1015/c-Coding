#include <iostream>
using namespace std;
int hanoi(int n, char a, char b, char c){
 int count = 0;
    if (n==0) return 0 ;
count+=hanoi(n-1,a,c,b);


count+=hanoi(n-1, b , a,c);

return count;

}

 int main(){
     int n;
     cout<<"enter";
     cin>>n;
cout<< (hanoi(n,'a','b','c')); 

  
    return 0;


 
}


