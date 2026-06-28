#include <iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<sstream>
using namespace std;
int main()
{
 string s;
 getline(cin,s);
 string temp;
stringstream  ss(s);
while(ss>>temp)
cout<<temp<<endl;

    return 0;
}