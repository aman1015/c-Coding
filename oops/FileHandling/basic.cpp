#include<iostream>
#include<fstream>
using namespace std;
int main(){
ofstream fout; //ofstream to open to write
fout.open("zoom.txt"); //this will create a new file names zoom if already being created then it will open the file
fout<<"h ello"<<endl;
fout.close(); //to release the resources
    return 0;
}