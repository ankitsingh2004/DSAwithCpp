#include<iostream>
#include<vector>
#include<algorithm>
#define ll long long int 
using namespace std;

int find(vector<int>& parent, int a) {
    return parent[a] = (parent[a] == a ? a : find(parent, parent[a]));
}

void Union(vector<int>& par, vector<int>& rank, int a, int b) {
    a = find(par, a);
    b = find(par, b);
    if (a == b) return;
    if (rank[a] >= rank[b]) {
        rank[a]++;
        par[b] = a;
    } else {
        rank[b]++;
        par[a] = b;
    }
}

struct edge {
    int src;
    int dest;
    int wt;
};

bool comp(edge e1, edge e2) {
    return e1.wt < e2.wt;
}

ll kruskals(vector<edge>& input, int n) {
    sort(input.begin(), input.end(), comp);

    vector<int> parent(n + 1);
    vector<int> rank(n + 1, 1);

    for (int i = 0; i <= n; i++) {
        parent[i] = i;
    }

    int edgecount = 0;
    int i = 0;
    ll ans = 0;

    while (edgecount < n - 1 && i < input.size()) {
        edge curr = input[i];
        int srcpar = find(parent, curr.src);
        int destpar = find(parent, curr.dest);

        if (srcpar != destpar) {
            Union(parent, rank, srcpar, destpar);
            ans += curr.wt;
            edgecount++;
        }
        i++;
    }

    return ans;
}

int main() {
    int n, e;
    cin >> n >> e;

    vector<edge> v;
    for (int i = 0; i < e; i++) {
        int s, d, w;
        cin >> s >> d >> w;
        v.push_back({s, d, w});
    }

    cout << kruskals(v, n) << "\n";
    return 0;
}
// input 
// 4 5  
// a and 2 here is a vertics and 1 is a weight 
// 1 2 1
// 1 3 3 
// 2 3 1
// 2 4 4
// 3 4 5
// output => 6
