#include<iostream>
#include<vector>
#include<climits>
using namespace std;
vector<int> h;
vector<int> dp;
int k;

int fbu(){
    int n=h.size();
    dp.resize(1000005,-1);
    for(int i=n-1;i>=0;i++){
            for(int j=0;j<k;j++){
        if(i+j>=n) break;
        dp[i]=min(dp[i],abs(h[i]-h[i+j])+dp[i+j]);
    }
    }
    return dp[0];

}
int main(){
int n;
cin>>n>>k;
h.resize(n);
dp.resize(n,-1);
for(int i=0;i<n;i++)
{
    cin>>h[i];
}
cout<<fbu();
 return 0;   
}