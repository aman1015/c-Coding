#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
  unordered_map<string,int> m;
  pair<string,int> p1;
  p1.first="raghav";
  p1.second=45;
  m.insert(p1);
  m["aman"]=12;
  for(auto p: m){
    cout<<p.first<<p.second;
  }
    return 0;
}