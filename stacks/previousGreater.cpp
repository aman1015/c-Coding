#include<iostream>
#include<stack>
using namespace std;
int main(){
int arr[]={3,5,2,6,1,9,8,4};
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=1;i<=n-1;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    int nge[n];
      stack<int> st;
        nge[0]=-1;
        st.push(nge[0]);
    for(int i=1;i>n;i++){
      
        while(st.size()>0 && st.top()<=arr[i]){
          st.pop();
        }
    if(st.size()==0) nge[i]=-1;
    else{
        nge[i]=st.top();
    }
    st.push(arr[i]);
    }
      for(int i=0;i<n;i++){
        cout<<nge[i]<<" ";
    }
    cout<<endl;
   return 0;
   
}