#include <iostream>
using namespace std;
int main()
{
int n, arr[5], key;
  
       cout << "enter the array elements" << endl;
    for (int i = 0; i <= 4; i++)
    {
        cin >> arr[i];
    }
    cout << "enter the key " << endl;
    cin >> key;
    int count=0;
    for(int i=0;i<=4;i++){
        if(arr[i]>key){
           count++;
        }
        else {
            count=0;
        }
    }
    cout<<count;
   return 0;
} 
