#include<iostream>
#include <math.h> 
using namespace std;

class NormalCalculator{
    protected:
    int val1;
    int val2;
    
    public:
     void setvalues(int v1,int v2){
        val1=v1;
        val2=v2;
      
     }
     void getSum(){
        cout<<"sum is "<<val1+val2<<endl;
     }
     void getminus(){
        cout<<"minus is "<<abs(val1-val2)<<endl;
     }
};
class scientificCalculator{
    protected:
    float x;
    public:
    void setangle(float a){
        x=a;
    }
    void getCos(){
        cout<<cos(x)<<endl;
    }
    void getSine(){
        cout<<sin(x)<<endl;
    }
};
class HybridCalculator : public NormalCalculator, public scientificCalculator{
    public:
    void display(){
     getSum();
     getminus();
     getCos();
    }
};
int main(){
HybridCalculator c1;
c1.setvalues(5,2);
c1.setangle(90);
c1.display();
    return 0;
}