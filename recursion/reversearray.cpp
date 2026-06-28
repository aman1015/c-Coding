#include <iostream>
#include <vector>
using namespace  std;
void display(vector<int> &a)
{
    for (int i = 0; i < a.size(); i++)
    {
        cout << a[i];
    }
    return;
}
void reverse(vector<int> &v){
   int i=0;
   int j=v.size()-1;
   while(i<=j){
    swap(v[i],v[j]);
   }
    return;
}
int main() {
int n;
cout<<"enter";
cin >> n;
vector<int> v(n);
for(int i = 0; i < n; ++i) {
cin >> v[i];
}
reverse(v);
display(v);
return 0;
}