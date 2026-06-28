
#include<bits/stdc++.h>
using namespace std;
int evaluateDifference(int a[], int n)
{
    int sumE = 0;
    int sumO = 0;
    for (int i = 0; i <= n - 1; i++)
    {
        if (i % 2 == 0)
        {
            sumE = sumE + a[i];
        }
        else
        {
            sumO = sumO + a[i];
        }
    }
    return (sumE - sumO);
}
int main()
{
    int n,a[n];
    
    cout << "enter the size of array" << endl;
    cin >> n;
    cout << "enter the array elements" << endl;
    for (int i = 0; i <= n - 1; i++)
    {
        cin >> a[i];
    }
    cout << "your difference is" << evaluateDifference(a, n);
    return 0;
}