#include <iostream>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
  vector<int> arr(26,0);
  string s="leetcode";
for(int i=0;i<s.length();i++){
  char ch=s[i];
    int ascii=(int)ch;
    arr[ascii-97]++;
}
int mx=0;
for(int i=0;i<26;i++){
    if(arr[i]>mx) mx=arr[i];
}
for(int i=0;i<26;i++){
    if(arr[i]==mx){
        int ascii=i+97;
        char ch=(char)ascii;
        cout<<ch<<" "<<mx<<endl;
    }
}


    return 0;
}