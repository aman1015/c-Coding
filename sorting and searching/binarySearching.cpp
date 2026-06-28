
#include<iostream>
#include<vector>
using namespace std;
    int search(vector<int>& nums, int target) {
    int lo = 0;
    int hi = nums.size() - 1;
    int mid = (lo + hi) / 2;
    while (lo <= hi)
    {
        if (nums[mid] == target) return mid;
        else if (nums[mid] < target)
            lo = mid + 1;
        else
            hi = mid - 1;
    }
    return -1;
    }
int main(){
    vector<int> v;
    int n=v.size();
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int x;
    cin>>x;
    int result=search(v,x);
    cout<<result;
    return 0;
}