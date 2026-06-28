#include<iostream>
using namespace std;
int partitionAlgo(int arr[], int si, int ei){
int pivotElement=arr[si];
int count=0;
for(int i=si+1;i<=ei;i++){
     arr[i]<=pivotElement;
     count++;
}
int pivotIdx=count+si;
swap(arr[si], arr[pivotIdx]);
int i=si;
int j=ei;
while(i<pivotIdx && j<pivotIdx){
    if(arr[i]<=pivotElement) i++;
    if(arr[j]>pivotElement) j--;
   else if(arr[i]>pivotElement && arr[j]<=pivotElement){
      swap(arr[i],arr[j]);
      i++;
      j--;
    }
}
return pivotIdx;
}
void quickSort(int arr[], int si, int ei){
if(si>=ei) return;
int pi=partitionAlgo(arr, si, ei);
quickSort(arr , si, pi-1);
quickSort(arr, pi+1,ei);

}
int main(){
    int arr[]={6,7,9,4,5,2};
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=1;i<n;i++){
       cout<<arr[i]<<" ";
    }
    cout<<endl;
    quickSort(arr, 0, n-1);
      for(int i=1;i<n;i++){
       cout<<arr[i]<<" ";
    }
    return 0;
}