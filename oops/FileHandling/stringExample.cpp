#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ofstream fout;
    fout.open("line.txt");
    fout<<"hello brother\n";
 fout<<"hello jaan\n";
 fout<<"hello bhai\n";
 fout.close();
  
  ifstream fin;
  fin.open("line.txt");
  string line;
  while(getline(fin,line)){
    cout<<line<<endl;
  }
  fin.close();
    
    return 0;
}