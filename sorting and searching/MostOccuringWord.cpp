#include <iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<sstream>
using namespace std;
int main()
{

 string str="aman is a maths teacher . aman is also a science teacher";
 string temp;
 stringstream ss(str);
vector<string> v;
while(ss>>temp)
v.push_back(temp);
sort(v.begin(),v.end());
int count=1;
int maxcount=1;
for(int i=1;i<v.size();i++){
    if(v[i]==v[i-1]){
count++;
    }
    else count=1;
    maxcount=max(maxcount,count);
}

count =1;
for(int i=1;i<v.size();i++){
    if(v[i]==v[i-1]){
count++;
    }
    else count=1;
    if(count==maxcount)
    cout<<v[i]<<" "<<maxcount<<endl;
    
}

cout<<endl;
 
   return 0;
}