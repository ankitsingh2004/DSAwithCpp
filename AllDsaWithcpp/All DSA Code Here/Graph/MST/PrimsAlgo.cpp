#include<iostream>
#include<vector>
#include<list>
#include<queue>
#include<unordered_set>
#include<unordered_map>
#include<climits>

#define ll long long int
#define pp pair<int,int>
using namespace std;

vector<list<pair<int,int>>> gr;

void add_edge(int u, int wt, int v, bool bidir = true) {
    gr[u].push_back({v, wt});
    if (bidir) {
        gr[v].push_back({u, wt});
    }
}

ll primMST(int src, int n) {
    priority_queue<pp, vector<pp>, greater<pp>> pq;
    unordered_set<int> vis;
    vector<int> par(n);
    unordered_map<int, int> mp;

    for (int i = 0; i < n; i++) {
        mp[i] = INT_MAX;
    }

    pq.push({0, src});
    mp[src] = 0;
    int total_count = 0;
    ll ans = 0;

    while (total_count < n) {
        pp curr = pq.top();
        pq.pop();

        if (vis.count(curr.second)) continue;

        vis.insert(curr.second);
        total_count++;
        ans += curr.first;

        for (auto neigh : gr[curr.second]) {
            if (!vis.count(neigh.first) && mp[neigh.first] > neigh.second) {
                pq.push({neigh.second, neigh.first});
                par[neigh.first] = curr.second;
                mp[neigh.first] = neigh.second;
            }
        }
    }

    return ans;
}

int main() {
    int n, m;
    cin >> n >> m;
    gr.resize(n);

    while (m--) {
        int u, v, wt;
        cin >> u >> v >> wt;
        add_edge(u, wt, v);
    }

    int src;
    cin >> src;
    cout << primMST(src, n) << "\n";

    return 0;
}
