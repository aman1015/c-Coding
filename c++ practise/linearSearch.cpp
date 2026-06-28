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
    cout << "enter the key to search" << endl;
    cin >> key;
    int flag = 0;
    int i;
    for ( i=0; i < 5; i++)
    {
        if (arr[i] == key)
           { flag = 1;}
           break;
    }
    if (flag == 1)
    {
        cout << "key is present"<<i;
    }
   else  {
    cout<<"not found";
   }
    return 0;
}