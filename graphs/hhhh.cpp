#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;
int main(){
    // char a='a';
    //  char b =a+1;
    //  int a=-2%26;
    //  cout<<a;
    //  char c=a+((-2)%26);
    //  cout<<'d'-'a'<<endl;
    //  cout << 'z' - 'a' << endl;cout<<(-3)%26;
    //  cout<<(char)('a'+0);
     // char c='c';
     // int asciiValue = (int)c;

     // int num = -2;
     // int ans = 26 - ((num * -1) % 26);
     // cout<<ans;
     // cout << "The ASCII value of character " << c << " is " << asciiValue << endl;
   //   string s="ababacd";
   //   unordered_map<char,int> mp;
   //   for(int i=0;i<s.size();i++){
   //      mp[s[i]]=i;
   //   }
   //   for(auto el:mp){
   //      cout<<el.first<<"->";
   //      cout<<el.second<<endl;;
   //   }
   vector<int> arr={1,2,3};
    int n = arr.size();

    // Outer loop for start index 'i'
    for (int i = 0; i < n; ++i)
    {
       // Inner loop for end index 'j'
       int current_sum=0;
       for (int j = i; j < n; ++j)
       {
          current_sum += arr[j];
          cout << current_sum<<endl;
                      // Print the subarray from index 'i' to 'j'
                      //  for (int k = i; k <= j; ++k)
                      //  {
                      //     cout << arr[k] << " ";
                      //  }
                      
               // << endl; // Move to the next line for the next subarray
       }
    }


     return 0;
}