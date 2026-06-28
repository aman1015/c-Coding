#include <iostream>
using namespace std;
void skipCharacter(string s, string str ,int idx){
if(idx==str.length()) {cout<<s;  return;}
char ch=str[idx];
if(ch=='a')skipCharacter(s, str, idx+1);
 else skipCharacter(s+ch , str , idx+1);
}

 int main(){
  
skipCharacter("" , "aman" , 0);

return 0;  
} 