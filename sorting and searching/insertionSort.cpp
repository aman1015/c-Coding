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
    for (int i = 1; i < n; i++)
    {
        int j = i;
        while (j >= 1 && arr[j] < arr[j - 1])
        {
            swap(arr[j], arr[j - 1]);
            j--;
        }
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}
// it is  stable sort 
// time complexivity
// best case o(n)
// worst case o(n square)