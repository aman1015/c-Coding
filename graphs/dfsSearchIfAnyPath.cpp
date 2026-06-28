#include<iostream>
#include<vector>
#include<list>
#include<unordered_set>
using namespace std;
vector<list<int>> graph;
unordered_set<int> visited;
int v; // no of vertices
void add_edge(int src,int des, bool bi_dir=true){
    graph[src].push_back(des);
    if(bi_dir){
        graph[des].push_back(src);
    }
}
bool dfs(int curr,int end){
    if(curr==end) return true;
    visited.insert(curr);
    for(auto neighbour:graph[curr]){
        if(visited.count(neighbour)==0){
            int result=dfs(neighbour,end);
            if(result==true) return true;
        }
    }
    return false;

    

}
bool isAnyPath(int start,int end){
   return dfs(start,end);
}
int main(){
    cout<<"enter"<<endl;
cin>>v;
graph.resize(v, list<int> ());
int e;
cin>>e;
while(e--){
    int s,d;
    cin>>s>>d;
    add_edge(s,d); // we can bas here false to make ubdirectional edges;
}
int start;
int end;
cin>>start>>end;
cout<<isAnyPath(start,end);
    return 0;
}
//the complexity will be o(v+e)//