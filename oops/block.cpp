#include <iostream>
#include <vector>
#include <climits>
using namespace std;

void f(vector<vector<int>> &v, int n, int mark, int s)
{
    for (int j = 0; j < s; j++)
    {
        if (v[j][n] != INT_MIN)
        {
            v[j][n] = mark;
        }
    }
}
int fun(vector<vector<int>> &v, int n, int mark, int s)
{
    int cnt = 0;
    for (int j = 0; j < s; j++)
    {
        if (v[n][j] == 1)
        {
            cnt++;
        }
    }
    if (mark == 1)
    {
        if (cnt == 3)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }
    if (mark == 0)
    {
        if (cnt < 3)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }
    return -1;
}



int main()
{
    int n, m;
    cin >> n >> m;
    vector<vector<int>> v(n, vector<int>(n, INT_MIN));
    for (int i = 0; i < m; i++)
    {
        int a, b;
        cin >> a >> b;
        if (a >= 0 && a < n && b >= 0 && b < n)
        { 
            v[a][b] = 1;
            v[b][a] = 1;
        }
    }
    int k;
    cin >> k;
    vector<int> frd(n, 1);

    
    k = k - n;

    
    int d = 1;
    while (k > 0)
    {
        for (int i = 0; i < n; i++)
        {
            int store = fun(v, i, frd[i], n);
            frd[i] = store;
            k = k - store;
        }
        for (int i = 0; i < n; i++)
        {
            f(v, i, frd[i], n);
        }
        d++;
    }
    cout << d << endl;
    return 0;
}