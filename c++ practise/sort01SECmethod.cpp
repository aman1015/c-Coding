#include <iostream>
#include <vector>
using namespace std;
void sort01(vector<int> &v)
{
    int noz = 0;
    int noo = 0;
    for (int i = 0; i <= 7; i++)
    {
        if (v[i] == 0)
            noz++;
        else
            noo++;
    }
    for (int i = 0; i <= 7; i++)
    {
        if (i < noz)
        {
            v[i] = 0;
        }
        else
        {
            v[i] = 1;
        }
    }
}
int main()
{
    vector<int> v(8);
    cout << "enter the elements" << endl;
    for (int i = 0; i <= 7; i++)
    {
        cin >> v[i];
    }
    sort01(v);
    for (int i = 0; i <= 7; i++)
    {
        cout << v[i];
    }
    return 0;
}