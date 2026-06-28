#include<iostream>
#include<fstream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    ofstream fout;
    fout.open("zero.txt");
    vector<int> v(4);
    cout<<"enter the number"<<endl;
    for(int i=0;i<4;i++){
        cin>>v[i];
    }
    fout<<"Original Arrya\n";
    for(int i=0;i<4;i++){
        fout<<v[i];
    };
    fout<<"\n";
    sort(v.begin(),v.end());
    fout<<"Sorted Order\n";
      for(int i=0;i<4;i++){
        fout<<v[i];
    };


    return 0;
}