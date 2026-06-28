#include <iostream>
#include <climits>
using namespace std;
int main(){
int arr[5];
int max=INT_MIN;

cout<<"enter the array element"<<endl;
for(int i=0;i<=4;i++){
cin>>arr[i];
}
for(int i=0;i<=4;i++){
    if(arr[i]>max){
        max=arr[i];
    }

}

cout<<"max is "<<max;


    return 0;
}