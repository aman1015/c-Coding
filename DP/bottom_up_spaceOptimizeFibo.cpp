#include<iostream>
#include<vector>
using namespace std;
 vector<int> dp;
int f(int n){
    int a=0;
    int b=1;
    if(n==1 or n==0) return n;
    int c;
    int i=1;
    while(i<n){
        c=a+b;
        a=b;
        b=c;
        i++;
    }

}

int main(){
    
   dp.clear();
   dp.resize(6,-1);


cout<<f(5);
    return 0;
}
