#include<iostream>
#include<vector>
using namespace std;
    void sortColors(vector<int>& nums) {
      int lo=0;
      int n= nums.size();
      int mid=0;
      int hi=n-1;
      while(mid<=hi){
          if(nums[mid]==2){
            int temp=nums[mid];
            nums[mid]=nums[hi];
            nums[hi]=temp;
              hi--;
          }
          else if(nums[mid]==0){
             int temp=nums[mid];
             nums[mid]=nums[lo];
             nums[lo]=temp;
              mid++;
              lo++;
          }
          else mid++;

      } 
      return; 
    }
    int main(){
     vector<int> nums(5);
    cout << "enter the elements" << endl;
    for (int i = 0; i <= 4; i++)
    {
        cin >> nums[i];
    }
    sortColors(nums);
    for (int i = 0; i <= 4; i++)
    {
        cout <<" "<< nums[i];
    }
return 0;
    }
