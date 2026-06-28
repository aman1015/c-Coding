#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter"<<endl;
cin>>n;
    bool flag=true;
    for(int i=2;i<n-1;i++)
    {
        if(n%i==0)
       
        flag=false;
        break;
    }
    if(n==1) cout<<"number is neither prime nor composite";
    else if(n==2) cout<<"number is prime";
     else if (flag==true) cout<<"number is prime";
    else   cout<<"number is composite";
    
      
    
    
    return 0;
}