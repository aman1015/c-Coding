#include <iostream>
#include<string>
#include<set>
using namespace std;
void per(string s, int idx){
    int n=s.size();
    if(idx==n-1){
        cout<<s<<endl;
        return;
    }
    set<int> st;
    for(int i=idx;i<n;i++){
        if(st.count(s[i])) continue;

       st.insert(s[i]);
        swap(s[i],s[idx]);
        per(s,idx+1);
        
            swap(s[i], s[idx]);
    }
}

int main(){
    string str="aac";
    per(str,0);
    return 0;
}