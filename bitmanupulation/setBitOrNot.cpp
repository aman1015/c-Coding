#include <iostream>
using namespace std;

int main()
{
    int n = 13; // Binary: 1101
    int k = 1;  // Check 2nd bit (0-based index)
  int num=n>>k;
  int no=num&k;
    // Right-shift n by k, then AND with 1
    if (no!=0)
    {
        cout << "bit is set";
    }
    else
    {
        cout << "no";
    }

    return 0;
}