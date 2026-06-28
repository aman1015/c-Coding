#include<iostream>
using namespace std;
int main()

{int n,a[n];
cout<<"enter the size of array"<<endl;
cin>>n;
cout<<"enter the array elements"<<endl;
for(int i=0;i<=n-1;i++){
    cin>>a[i];
}
for(int i=0;i<=n-1;i++){
    if(a[i-1]< a[i]) {
        break;
    }
   if(i==n-1) cout<<"sorted";
   else cout<<"not";
}
return 0;}
