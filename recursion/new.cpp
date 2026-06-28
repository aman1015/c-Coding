// // name = aman dubey
// // roll no 26
// // ds lab
// #include<iostream>
// using namespace std;
// int fibonaci(int x){
//     if(x==0)return 0;
//     if(x==1)return 1;
//     else{
//         return fibonaci(x-1)+fibonaci(x-2);
//     }
// }
// int main(){
// int x;
// cout<<"enter";
// cin>>x;
// cout<<fibonaci(x);
//     return 0;
// }
#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
    vector<int> v={1,2,-3,-4};
    cout << abs(v[2]+v[3]);
    return 0;
}