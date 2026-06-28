#include<iostream>
#include<vector>
#include<queue>
using namespace std;
int main(){
    vector<int> v={3,4,6,7,9,1,5};

priority_queue<int> maxheap(v.begin(),v.end()); 
priority_queue<int, vector<int>,greater<int>> minheap(v.begin(),v.end()); 
cout<<minheap.top();

    return 0;
}