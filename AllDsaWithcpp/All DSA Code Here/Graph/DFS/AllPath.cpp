#include<iostream>
#include<vector>
#include<list>
#include<unordered_set>
using namespace std;
vector<list<int>>graph;
unordered_set<int> visited;
vector<vector<int>> result;
int v; //no.  of vertices 
void add_edge(int src ,int des,bool bi_dir =true){
    graph[src].push_back(des);
    if(bi_dir){
        graph[des].push_back(src);
    }

}
void dfs(int curr,int end, vector<int>&path){
    if(curr==end){
        path.push_back(curr); // vector create a copy 
        result.push_back(path);
        path.pop_back();
        return;
    }
    visited.insert(curr);
    path.push_back(curr); 
    for(auto neighbour : graph[curr]){
        if(not visited.count(neighbour)){
            cout<<neighbour<<"\n";
          dfs(neighbour, end , path);
    }
        }
path.pop_back();
visited.erase(curr);
return ;
   
}
void allpath(int s,int d){
    vector<int>v;
     dfs(s,d,v); // empty vector
}

int main(){
    cout<<"enter the number of the vertices : ";
    cin>>v;
    graph.resize(v,list<int>());
    int e;
    cout<<"enter the number of edges : ";
    cin>>e;
    visited.clear();
    while(e--){
        int s,d;
        cin>>s>>d;
        add_edge(s,d);
        
    }
    int x,y;
    cin>>x>>y;
    allpath(x,y);
    for(auto path : result){
        for(auto ele : path ){
            cout<<ele<<" ";
        }
        cout<<"\n";
    }
    return 0;

}