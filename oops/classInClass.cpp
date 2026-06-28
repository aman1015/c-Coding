#include<iostream>
using namespace std;
class Gun{
public:
int ammo;
int damage;
int scope;
};
class player{
private:
class Helmet{
int hp;
int level;
 public:
 void sethp(int hp){
    this->hp=hp;
 }
 void setlevel(int level){
    this->level=level;
 }
 int gethp(){
    return hp;
 }
 int getlevel(){
    return level;
 }
};
int score;
int level;
bool isalive;
Gun gun;
Helmet helmet;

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
void setgun(Gun gun){
    this->gun=gun;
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
Gun getgun(){
    return gun;
}
void setHelmet(int level){
Helmet *helmet=new Helmet;
helmet->setlevel(level);
int health=0;
if(level==1){
    health=668;
}
else if(level==2){
    health=56788;
}
else cout<<"error";
helmet->sethp(health);
this->helmet=*helmet;
}
void  gethelmet(){
    cout<<helmet.gethp()<<endl;
    cout<<helmet.getlevel()<<endl;
}


};
int main(){
Gun akm;
akm.ammo=30;
akm.damage=400;
akm.damage=788;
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
anshul.setgun(akm);
Gun nre=anshul.getgun();
cout<<nre.damage<<endl;
anshul.setHelmet(1);
aman.setHelmet(2);

aman.gethelmet();






    return 0;
}