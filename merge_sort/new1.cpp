#include <bits/stdc++.h>

using namespace std;

string ltrim(const string &);
string rtrim(const string &);


/*
 * Complete the 'pthFactor' function below.
 *
 * The function is expected to return a LONG_INTEGER.
 * The function accepts following parameters:
 *  1. LONG_INTEGER n
 *  2. LONG_INTEGER p
 */

long pthFactor(long n, long p) {
vector<long> m(0);
int n1=m.size();
for(long  i=0;i<=n;i++){
    if(n%i==0){
        m.push_back(i);
    }
}



if(p<=n1){
    sort(m.begin(),m.end());
   long x= m[p-1];
   return x;
  
}
else return 0;


}
int main(){
    int n,p;
    cout<<"enter the number";
    cin>>n;
    cout<<"enter p";
    cin>>p;

    long  result=pthFactor(n , p);

    cout<<result;
}