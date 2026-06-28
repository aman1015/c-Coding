#include<iostream>
#include<vector>
#include<list>
#include<unordered_set>
using namespace std;
vector<list<int>> graph;
unordered_set<int> visited;
int v; // no of vertices
vector<vector<int>> result;
void add_edge(int src,int des, bool bi_dir=true){
    graph[src].push_back(des);
    if(bi_dir){
        graph[des].push_back(src);
    }
}
void dfs(int curr,int end,vector<int>& path){
if(curr==end){
path.push_back(curr);
result.push_back(path);
path.pop_back();
return;

}
path.push_back(curr);
visited.insert(curr);
for(auto neighbour: graph[curr]){
  if(visited.count(neighbour)==0){
    dfs(neighbour,end,path);
  }
}
visited.erase(curr);
path.pop_back();
return ;
}
void allPath(int  start,int end){
vector<int> path;
dfs(start,end,path);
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

allPath(start,end);
for(auto path:result){
    for(auto el:path){
        cout<<el<<" ";
    }
    cout<<"\n";
}
    return 0;
}
//the complexity will be o(v+e)//