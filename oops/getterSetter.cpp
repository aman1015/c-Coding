#include <iostream>
using namespace std;
class Player{
 private:
    int score;
    int health;
public:
 void setScore(int s){
    cout<<"trying to access the private data types";
    score=s;
 }
 void setHealth(int h){
    health=h;
 }
 int getScore(){
    return score;
 }
 int getHealth(){
    return health;
 }

};
int main(){
   Player aman;
   aman.setHealth(4567);
   aman.setHealth(900);
   cout<<aman.getHealth()<<endl;
   cout<<aman.getScore();

    
    return 0;
}