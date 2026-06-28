#include<iostream>
#include<vector>
#include<list>
#include<queue>
#include<unordered_set>
#include<climits>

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
void bfs(int src,vector<int>& dist){
queue<int> q;
visited.clear();
visited.insert(src);
q.push(src);
dist.resize(v,INT_MAX);
dist[src]=0;
while(q.size()>0){
    int curr=q.front();
    cout<<curr<<" ";
    q.pop();
    for(auto neighbour: graph[curr]){
if(visited.count(neighbour)==0){
q.push(neighbour);
visited.insert(neighbour);
dist[neighbour]=dist[curr]+1;
}
    }

}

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
int x;
cin>>x;
vector<int> dist;
bfs(x,dist);
cout<<"\n";
for(int i=0;i<dist.size();i++){
    cout<<dist[i]<<" ";
}

    return 0;
}
//the complexity will be o(v+e)//