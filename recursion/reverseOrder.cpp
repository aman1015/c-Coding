// #include <iostream>
// using namespace std;
// #include<vector>
// void reverseOrder(vector<int> &v, int currentidx, int n){
//     int n=v.size();
// if(currentidx==n) return;
// else return reverseOrder(v, currentidx+1, n);
// cout<<v[currentidx];
// }

//  int main(){

// vector<int> v;

// v.push_back(7);
// v.push_back(3);
// v.push_back(5);
// v.push_back(9);
// v.push_back(1);

// reverseOrder(v, 0,n);


// return 0;  
// } 
#include <bits/stdc++.h>
using namespace std;
void InReverseOrder(vector<int> &arr, int currIndex, int n) {
if(currIndex == n) {
return;
}
InReverseOrder(arr, currIndex+1, n);
cout << arr[currIndex] << " ";
}
int main() {
int n;
cin >> n;
vector<int> arr(n);
for(int i = 0; i < n; ++i) {
cin >> arr[i];
}
InReverseOrder(arr, 0, n);
return 0;
}