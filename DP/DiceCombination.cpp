#define mod 1000000007
#include<iostream>
#include<vector>
using namespace std;
vector<int> dp;
int f(int n){
    if(n==0) return 1;
    if(dp[n]!=-1) return dp[n];
    int sum=0;
    for(int i=0;i<6;i++){
        if(n-i<0) break;
     sum+=f(n-i);
    }
    return dp[n]=sum;
}

int main(){
 dp.clear();
        dp.resize(1000005,-1);
   int ans=f(3);
    cout<< ans;
    
    return 0;
}