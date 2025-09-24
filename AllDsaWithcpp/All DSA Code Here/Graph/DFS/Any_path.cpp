#include<iostream>
#include<vector>
#include<list>
#include<unordered_set>
using namespace std;
vector<list<int>> graph;
unordered_set<int> visited;
int v;// no. of vertices 
void add_edge(int src,int des, bool bi_dir = true){
    graph[src].push_back(des);
    if(bi_dir){
        graph[des].push_back(src);
    }
}
bool dfs(int curr ,int end){
    if(curr==end) return true;
  visited.insert(curr); //mark visited 
  for(auto neighbour : graph[curr]){
    if(not visited.count(neighbour))
    {
    bool result =dfs(neighbour ,end);
       if(result) return true;
    }
  }
   return false;
}
bool anyPath(int src, int des){
   return dfs(src,des);
}
int main(){
    cout<<" Enter the number of vertices :";
    cin>>v;
    graph.resize(v,list<int>());
    int e;
    cout<<" Enter the number of edges :";

    cin>>e;
    cout<<"enter the each edge (sou to des ):\n";
    visited.clear();
    while(e--){
        int s, d;
        cin>>s>>d;
        add_edge(s,d,false);
    }

    int x,y;
    cout<<"enter the sou and des to check path : ";
    cin>>x>>y;
    cout<<anyPath(x,y)<<" \n";
    return 0;

}