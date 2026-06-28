#include <iostream>
using namespace std;
class bike{
    public:
    int tyreSize;
    int engineSize;
    bike (int tyreSize , int engineSize){
        this->tyreSize=tyreSize;
        this->engineSize=engineSize;
    }
};
void change(bike* val){
val->tyreSize=300;
}
int main(){
    bike* b= new bike(200 , 100);
    cout<<b->tyreSize;
    change(b);
    cout<<b->tyreSize;
    return 0;
}