#include <iostream>
using namespace std;
void stringSubset(string s ,string str ,int idx){
  if(idx==str.length()) {
cout<<s<<endl;
    return;
  }

  stringSubset(s + str[idx], str, idx + 1);
  stringSubset(s , str , idx+1);
}
  

 int main(){

stringSubset("", "abc" , 0);
return 0;  
} 
