#include <iostream>
#include <climits>
using namespace std;
int main()
{
    int arr[] = {7, 6, 3, 4, 1};
    int n = 5;
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    bool flag = true;
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (arr[j] > arr[j + 1])
                swap(arr[j], arr[j +1]);
            flag = false;
        }
        if (flag == true)
        {
            break;
        }
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}
// it is a stable sort 
// time complexvity 
// best case o(n)
// worst case o(n square)