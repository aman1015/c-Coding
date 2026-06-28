#include <iostream>
#include<vector>
using namespace std;
void removeDigit(vector<int> &v ,  int idx){
if(idx==v.size()) 


return;
int n=v[idx];
if(n==1)removeDigit(v , idx+1);
else v.push_back(n); removeDigit(v , idx+1);
}

 int main(){
  vector<int> v;
  v.push_back(7);
   v.push_back(1);
    v.push_back(6);
     v.push_back(1);
      v.push_back(8);
removeDigit(v , 0);
return 0;  
} 
