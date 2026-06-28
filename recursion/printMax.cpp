#include <iostream>
#include <climits>
using namespace std;
int printMax(int arr[],int n, int idx)
    
  {  if(idx==n) return INT_MIN;
    return max(arr[idx], printMax(arr, n, idx+1));}



int main(){
    int arr[]={2,5,7,4,9};
    int n=5;
    cout<<printMax(arr, n ,0);
    return 0;
}
 