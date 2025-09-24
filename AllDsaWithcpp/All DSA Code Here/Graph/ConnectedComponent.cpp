#include<iostream>
#include<vector>
#include<list>
#include<unordered_set>
using namespace std;
vector<list<int>>graph;
int v;
void add_edge(int src ,int des,bool bi_dir =true){
   graph[src] .push_back(des);
   if(bi_dir){
    graph[des].push_back(src);
   }
}

// dfs
void dfs(int node ,unordered_set<int>&visited){
    visited.insert(node);
    for(auto neighbor : graph[node]){
        if(!visited.count(neighbor)){
            dfs(neighbor,visited);
        }
    }
}



// here is a Connected components functions 
int connected_compo(){
    int res=0;
    unordered_set<int> visited;
    for(int i=0;i<v;i++){
        // got ot every vertices 
        // if from a vertex we can initialse a dfs , we got one more cc 
       if(visited.count(i)==0){
        res++;
        dfs(i,visited);
       }
    }
    return res;
}
int main(){
    cout<<"Enter the number of the Vertices : ";
    cin>>v;
    graph.resize(v,list<int>());
    int e;
    cout<<"enter the number of edges : ";
    cin>>e;
    while(e--){
        int s, d;
        cin>>s>>d;
        add_edge(s,d,false);

    }
    cout<<connected_compo()<<"\n";
    return 0;


}