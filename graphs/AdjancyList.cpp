#include<iostream>
#include<vector>
#include<list>
using namespace std;
//we use list for space optimization can also use vector
vector<list<int>> graph;
int v; // no of vertices
void add_edge(int src,int des, bool bi_dir=true){
    graph[src].push_back(des);
    if(bi_dir){
        graph[des].push_back(src);
    }
}
void display(){
    for(int i=0;i<graph.size();i++){
        cout<<i<<" -> ";
        for(auto el:graph[i]){
            cout<<el<<" , ";
        }
        cout<<endl;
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
display();
    return 0;
}