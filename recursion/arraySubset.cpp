#include <iostream>
#include <vector>
#include <string>
using namespace std;
void arraySubset(int arr[], int n, vector<int> ans, int idx)
{
    if (idx == n)
        for (int i = 0; i < ans.size(); i++)
        {
            cout << ans[i]<<endl;
        }
    return;
    int x = arr[idx];
    arraySubset(arr, n, ans, idx + 1);
    ans.push_back(x);
    arraySubset(arr, n, ans, idx + 1);
}
int main()
{
    int arr[] = {1, 2, 3};
    int n = 3;
    vector<int> v;
    arraySubset(arr, 3, v, 0);

    return 0;
}