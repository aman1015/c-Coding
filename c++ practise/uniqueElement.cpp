#include<iostream>
using namespace std;
int main(){
 int n, a[5], key;
  
       cout << "enter the array elements" << endl;
    for (int i = 0; i <= 4; i++)
    {
        cin >> a[i];
    }
    for(int i=0;i<=4;i++){
        int count=0;
        for(int j=0;j<=4;j++){
            if( i!=j && a[i]==a[j]){
                count++;
            }

        }
       if(count==0){
        cout<<a[i]<<endl;
        break;
       }
    }
   return 0;}
