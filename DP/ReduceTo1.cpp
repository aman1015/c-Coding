#include <iostream>
#include <vector>
#include <climits>
using namespace std;
vector<int> dp;
int f(int n){
    if(n==1) return 1;
    if(n==2 || n==3) return 1;
    if(dp[n]!=-1) return dp[n];
    else 
    return dp[n]=1+ min(f(n-1), min((n%2==0) ? f(n/2) : INT_MAX,(n%3==0) ? f(n/3)  : INT_MAX));

}
int main(){
dp.clear();
dp.resize(105,-1);
cout<<f(5);
    return 0;
}
