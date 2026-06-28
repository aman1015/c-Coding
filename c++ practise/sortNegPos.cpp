#include<iostream>
#include<vector>
using namespace std;
void sort01(vector <int>& v){
    int n=v.size();
    int i=0;
    int j=n-1;
    while(i<j){

        if(v[i]<0) i++;
       if(v[j]>0) j--;
    
    if(i>j) break;
    
    if(v[i]>0 && v[j]<0){
        int temp;
      v[i]=temp;
      temp =v[j];
      v[j]=v[i];
        i++;
        j--;
    }
}
}
int main(){
     vector<int> v(5);
    cout << "enter the elements" << endl;
    for (int i = 0; i <= 4; i++)
    {
        cin >> v[i];
    }
    sort01(v);
    for (int i = 0; i <= 4; i++)
    {
        cout <<" "<< v[i];
    }

    return 0;
}