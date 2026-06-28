#include<iostream>
#include<vector>
using namespace std;
int noz=0;
int noo=0;
int notw=0;
void sort012(vector <int>& v){
    for(int i=0;i<v.size();i++){
        if (v[i]==0) noz++;
        else if(v[i]==1) noo++;
        else notw++;
    }
    for(int i=0;i<v.size();i++){
        if(i<noz) v[i]=0;
        else if (i<(noz+noo)) v[i]=1;
        else v[i]=2;
    }
}
int main(){
     vector<int> v(5);
    cout << "enter the elements" << endl;
    for (int i = 0; i <= 4; i++)
    {
        cin >> v[i];
    }
    sort012(v);
    for (int i = 0; i <= 4; i++)
    {
        cout <<" "<< v[i];
    }

    return 0;
}