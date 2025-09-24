#include<iostream>
#include<list>
#include<vector>
#include<queue>
#include<climits>
#include<unordered_set>
using namespace std;
vector<list<int>> graph;
unordered_set<int> visited;
vector<vector<int>> result;
int v;
void add_edge(int src, int des, bool bi_dir =true){
    graph[src].push_back(des);
    if(bi_dir){
        graph[des].push_back(src);
    }
}
void BFS(int src, vector<int>&dist){
   queue<int>q;
   visited.clear();
   dist.resize(v,INT_MAX);
   dist[src]=0;
   visited.insert(src);
   q.push(src);
   while(!q.empty()){
    int curr=q.front();
    q.pop();
    for(auto neighbour :graph[curr]){
        if(!visited.count(neighbour)){
            q.push(neighbour);
            visited.insert(neighbour);
            dist[neighbour] =dist[curr]+1;
        }
    }
   }

}


int main(){
    cin>>v;
    graph.resize(v,list<int>());
    int e;
    cin>>e;
    visited.clear();
    while(e--){
        int s, d;
        cin>>s>>d;
        add_edge(s,d);
    }
    int x;
    cin>>x;
    vector<int> dist;
    BFS(x,dist);
    for(int i=0;i<dist.size();i++){
        cout<<dist[i]<<" ";

    }
    return 0;

}

// input
// 7  no. of vertice 
// 8  no of edges
// 0 1
// 0 4
// 1 3
// 4 3
// 1 5 
// 5 6
// 6 2
// 5 2
// 0 6
// output/
// 0 1 3 2 1 2 3 