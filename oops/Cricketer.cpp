#include<iostream>
#include<vector>
using namespace std;
class cricketer{
    private:
    string name;
    int age;
    int testmatches;
    int avgScore;
 public:
  void setName(string name){
    this->name=name;
  }
  void setAge(int age){
    this->age=age;
  }
  void setTestmactches(int testmatches ){
    this->testmatches=testmatches;
  }
   
   void setAvgScore(int avgScore){
    this->avgScore=avgScore;
   }

   string getName(){
    return name;
   }
   int getage(){
    return age;
   }
   int gettestmatches(){
    return testmatches;
   }
   int getavgScore(){
    return avgScore;
   }
};
int main(){
 vector<cricketer> v(20);
 
 for(int i=0;i<3;i++){
    cout<<"enter the detail of "<<i+1<< " cricketer"<<endl;
    cout<<"enter the name"<<endl;
    string name;
    cin>>name;
    cout<<endl;
    int age;
    cout<<"enter the age"<<endl;
    cin>>age;
    cout<<endl;
    int testmatches;
    cout<<"enter the number of testmatches"<<endl;
    cin>>testmatches;
    cout<<endl;
    int avgScore;
    cout<<"enter the average score of cricketer"<<endl;
    cin>>avgScore;
    cout<<endl;



    v[i].setName(name);
    v[i].setAge(age);
    v[i].setTestmactches(testmatches);
    v[i].setAvgScore(avgScore);
 }
 cout<<"***********"<<endl;
    for(int i=0;i<3;i++){
        cout<<v[i].getName()<<endl;
        cout<<v[i].getage()<<endl;
        cout<<v[i].gettestmatches()<<endl;
        cout<<v[i].getavgScore()<<endl;
    }
 
    return 0;
}
