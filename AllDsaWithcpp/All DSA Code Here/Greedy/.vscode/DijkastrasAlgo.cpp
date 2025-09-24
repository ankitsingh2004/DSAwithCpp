#include <iostream>
#include <vector>
#include <set>
using namespace std;

const int inf = 1e9;

int main() {
    int n, m;
    cin >> n >> m; // n = number of vertices, m = number of edges

    vector<int> dist(n + 1, inf);
    vector<vector<pair<int, int>>> graph(n + 1);

    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        graph[u].push_back({v, w});
        graph[v].push_back({u, w}); // remove this if graph is directed
    }

    int source;
    cin >> source;

    set<pair<int, int>> s;
    dist[source] = 0;
    s.insert({0, source});

    while (!s.empty()) {
        auto x = *s.begin();
        s.erase(x);

        int node = x.second;
        int currDist = x.first;

        for (auto it : graph[node]) {
            int neighbor = it.first;
            int weight = it.second;

            if (dist[neighbor] > currDist + weight) {
                s.erase({dist[neighbor], neighbor});
                dist[neighbor] = currDist + weight;
                s.insert({dist[neighbor], neighbor});
            }
        }
    }

    for (int i = 1; i <= n; i++) {
        if (dist[i] < inf) {
            cout << dist[i] << " ";
        } else {
            cout << -1 << " ";
        }
    }

    return 0;
}
