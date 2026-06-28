#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;
int minProduct(vector<int>& arr){
    int n=arr.size();
int cp=0;
int cn=0;
int cz=0;
int proNeg=1;
int proPos=1;
int targetNum=INT_MIN;

for(int i=0;i<n;i++){
    if(arr[i]<0) {cn++;
    proNeg*=arr[i];
targetNum=max(targetNum,arr[i]);
   }
    if(arr[i]>0) {cp++;
     proPos*=arr[i];}
    if(arr[i]==0) cz++;
}
if(cn==0){
    if(cz>0){
        return 0;
    }
    else{
        auto it=min(arr.begin(), arr.end()); return *it;
    }
}
else{
    if(cn%2==0){
        return (proNeg/targetNum)*proPos;
    }
    else{
        return (proNeg*proPos);
    }
}


}
int main(){
vector<int> arr={1,2,3};
cout<<minProduct(arr);


    return 0;
}