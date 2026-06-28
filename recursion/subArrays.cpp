#include<iostream>
#include<vector>
using namespace std;
void f(vector<int>& v,vector<int> ans,int idx){
if(idx==v.size()){
    for(int i=0;i<ans.size();i++){
        cout<<ans[i];
    }
    cout<<endl;
    return;
}

f(v,ans,idx+1);
if(ans.size()==0 || ans[ans.size()-1]==v[idx-1]) {
    ans.push_back(v[idx]);
    f(v,ans,idx+1);
}


}
int main(){

    vector<int> v={1,2,3};
    vector<int> ans;
   f(v,ans,0);
    return 0;

}