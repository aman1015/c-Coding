#include <iostream>
using namespace std;
int arraySum(int arr[] , int n){
if(n<=0) return 0;

   return (arraySum(arr , n-1)+arr[n-1]);

}
 int main(){
  int arr[]={4,5,8,9};
  int n=sizeof(arr)/sizeof(arr[0]);
  cout<<arraySum(arr , n);
return 0;  
} 