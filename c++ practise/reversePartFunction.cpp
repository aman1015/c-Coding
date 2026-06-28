#include <iostream>
#include<vector>
using namespace std;
void reversePrt(int i,int j, vector<int> & a)
{while (i <= j)
    {
        int temp = a[i];
        a[i] = a[j];
        a[j] = temp;
      
        i++;
        j--;
        return;
}}
void display(vector<int> &a)
{
    for (int i = 0; i < a.size(); i++)
    {
        cout << a[i];
    }
    return;
}

int main(){
 vector<int> a(6);
    cout << "enter the elements";
    for (int i = 0; i < a.size(); i++)
    {
        cin >> a[i];
    }
    reversePrt(0,2,a);
    display(a);
    return 0;
}


    