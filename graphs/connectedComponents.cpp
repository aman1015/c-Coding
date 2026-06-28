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
void dfs(int curr, unordered_set<int> &visited){
    visited.insert(curr);
    for(auto neighbor: graph[curr]){
        if(visited.count(neighbor)==0){
            dfs(neighbor,visited);
        }
    }
}
int connectedComponenet(){
    int result=0;
    unordered_set<int> visited;
    for(int i=0;i<v;i++){
        if(visited.count(i)==0){
            result++;
            dfs(i,visited);
        }
    }
    return result;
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
    add_edge(s,d);
}
cout<<connectedComponenet();

    return 0;
}
