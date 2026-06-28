#include <iostream>
#include <vector>
using namespace std;
void display(vector<int> &a)
{
    for (int i = 0; i < a.size(); i++)
    {
        cout << a[i];
    }
    return;
}


int main()
{
    vector<int> a(6);
    cout << "enter the elements";
    for (int i = 0; i < a.size(); i++)
    {
        cin >> a[i];
    }
    int i = 0;
    int j = a.size() - 1;
    while (i <= j)
    {
        int temp = a[i];
        a[i] = a[j];
        a[j] = temp;
      
        i++;
        j--;
    }
    display(a);
    return 0;
}