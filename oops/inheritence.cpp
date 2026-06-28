#include<iostream>
using namespace std;
class vehicle{
    public:
    int numberOfTyres;
    int enginePower;
     string company_name;
      vehicle(){
   
        cout<<"vehicle constructor is being called"<<endl;
      }
      void show(){
        cout<<company_name;
      }

};
class bike : public vehicle{
public:
int handleSize;
int headLights;
bike(){
    handleSize=2;
    headLights=2;
    cout<<"bike constructure is being called"<<endl;
}

};
int main(){
bike bmw;
bmw.enginePower=234;
bmw.handleSize=2;
cout<<bmw.handleSize;
bmw.company_name="bmw";
bmw.show();
    return 0;
}