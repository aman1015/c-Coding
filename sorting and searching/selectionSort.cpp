#include <iostream>
#include <climits>
using namespace std;
int main(){
int arr[]={7,6,3,4,1};
int n=5;
for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}
cout<<endl;
for(int i=0;i<n-1;i++)//loop ek kam tak hi chalega 
{
int min=INT_MAX;
int mindx=-1;
for(int j=i;j<n;j++){
    if(arr[j]<min)
   { min=arr[j];
    mindx=j;}
}
swap(arr[i],arr[mindx]);
} 
for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}
    return 0;
}
// it is a unstable sorting 
// space complexity o(1)
// time complex best case o(n square)
// worst case  o(n square)