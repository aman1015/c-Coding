#include <iostream>
using namespace std;
class book{
private:
string name;
int price;
int no_of_pages;
public:
void setName(string n){
    name=n;
}
void setPrice(int p){
    price=p;
}
void setnofpages(int n){
    no_of_pages=n;
}
int countBooks(int price){
if(price>100){
    return 1;
}
else return 0;
} 
int isBookPresent(string n){
    if(n==name)return 1;
    else return 0;
}

};
int main(){
 book b1;
 b1.setName("harrypotter");
 b1.setnofpages(10000);
 b1.setPrice(40);

  book b2;
 b1.setName("kavitaye");
 b1.setnofpages(1000);
 b1.setPrice(45);

  book b3;
 b1.setName("hasya");
 b1.setnofpages(100);
 b1.setPrice(20);
 
 cout<<b2.isBookPresent("hasya");


    return 0;
}
