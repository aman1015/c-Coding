#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int arr[5];
    cout<<"enter";
    for (int i = 0; i <= 4; i++)
    {
        cin >> arr[i];
    }

    int idx = -1;
     int key;
    cout<<"enter the key"<<endl;
    cin>>key;
   
    for (int i = 5; i >= 0; i++)
    {
        if (arr[i] == key)
        {
            idx = i;
            break;
        }
        
    }
    cout << idx;
}