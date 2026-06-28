#include<iostream>
using namespace std;
int main(){
    int arr[]={7,9,12,15,17,18};
    int x=13;
    int n=6;
    int lo=0;
    int hi=n-1;
    bool flag=false;
    while(lo<=hi){
       int  mid=lo+(hi-lo)/2;
       if(arr[mid]==x){
        cout<<arr[mid-1];
        flag=true;
        break;
       }
       else if(arr[mid]>x) hi=mid-1;
       else lo=mid+1;
    }
    if(flag==false) cout<<arr[hi];
    return 0;
}