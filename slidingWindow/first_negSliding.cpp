#include<iostream>
using namespace std;
int main(){
int arr[] = {2,3,4,4,-7,-1,4,-2,6};
	int n = sizeof(arr)/sizeof(arr[0]);
	int k = 4;
    int arr1[n-k+1];
    int negIdx=-1;
    

for(int i=0;i<k;i++){
if(arr[i]<0){
   
    negIdx=i;
    break;
}
if(negIdx==-1) arr1[0]=1;
else{
    arr1[0]=arr[negIdx];
}

}
int i=1;
int j=k;
while(j<n){
    if(negIdx>=i)arr1[i]=arr[negIdx];
    else{
        negIdx=-1;
        for(int x=i;x<=j;x++){
              if(arr[x]<0){
                negIdx=x;
                break;
              }
        }
        if(negIdx!=-1) arr1[i]=arr[negIdx];
        else arr1[i]=1;
    }
    i++;
    j++;

}
for(int i=0;i<n-k+1;i++){
    cout<<arr1[i]<<" ";
}

    return 0;
}
