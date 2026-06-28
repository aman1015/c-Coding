#include<iostream>
#include<vector>
using namespace std;
 vector<int> dp;
int f(int n){
    if(n==0 ||n==1) return n;
if(dp[n]!=-1) return dp[n];
    
        return dp[n]=f(n-1)+f(n-2);
    
}
int main(){
    
   dp.clear();
   dp.resize(6,-1);


cout<<f(4);
    return 0;
}