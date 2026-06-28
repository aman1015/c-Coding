#include<iostream>
#include<vector>
using namespace std;
 vector<int> dp;
int f(int n){
    for(int i=2;i<n;i++){
        dp[i]=dp[i-1]+dp[i-2];
    }
}
int main(){
    
   dp.clear();
   dp.resize(6,-1);


cout<<f(5);
    return 0;
}
//here to space is being wasted as we only need previous two number to calculate th next hence we do not need full array so just need the previous two digits 