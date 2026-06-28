#include <iostream>
using namespace std;
class player{
private:
int score;
int level;
bool isalive;

public:
void setScore(int score){
    this->score=score;
}
void setLevel(int level){
    this->level=level;
}
void setIsAlive(bool isalive){
    this->isalive=isalive;
}
int getScore(){
    return score;
}
int getLevel(){
    return level;
}
bool getisAlive(){
    return isalive;
}

};
int AddScore(player a ,player b){
    return a.getScore()+b.getScore();
}
player GreaterScore(player a, player b){
    if(a.getScore()>b.getScore()) return a;
    else return b;
}
int main(){
player aman;
player anshul;
 player *anand=new player;
 anand->setScore(30);
cout<< anand->getScore()<<endl;
aman.setScore(100);
aman.setIsAlive(true);
aman.setLevel(2);
anshul.setScore(40);
anshul.setLevel(1);
anshul.setIsAlive(false);
cout<<AddScore(aman,anshul)<<endl;
player anmol=GreaterScore(aman,anshul);
cout<<anmol.getScore();
    return 0;
}