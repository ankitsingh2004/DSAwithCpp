#include<stdio.h>
#include<limits.h> // used for INT_MAX MIN 
#include<stdbool.h>
#define MAX 1000
#define INF 1000000000 // Corrected the INF value

int minDistance(int dist[], bool visited[], int n) {
    int min = INF; 
    int min_idx = -1;
    for (int v = 1; v <= n; v++) {
        if (!visited[v] && dist[v] < min) {
            min = dist[v];
            min_idx = v;
        }
    }
    return min_idx;
}

int main() {
    int n, m;
    scanf("%d %d", &n, &m);
    
    int graph[MAX][MAX];
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            graph[i][j] = INF; // Initialize all distances to INF
        }
    }

    // Read the graph edges
    for (int i = 0; i < m; i++) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);
        graph[u][v] = w;
        graph[v][u] = w; // Assuming it's an undirected graph
    }

    // Read the source node
    int source;
    scanf("%d", &source);

    // Initialize distances and visited array
    int dist[MAX];
    bool visited[MAX];
    for (int i = 1; i <= n; i++) {
        dist[i] = INF;
        visited[i] = false;
    }

    dist[source] = 0; // Distance to the source is 0

    // Dijkstra's Algorithm
    for (int count = 1; count <= n; count++) {
        int u = minDistance(dist, visited, n);
        if (u == -1) break; // No more reachable nodes

        visited[u] = true;

        // Update the distance for each adjacent vertex
        for (int v = 1; v <= n; v++) {
            if (!visited[v] && graph[u][v] != INF && dist[u] + graph[u][v] < dist[v]) {
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    // Output the result
    for (int i = 1; i <= n; i++) {
        if (dist[i] < INF) {
            printf("%d ", dist[i]); // Output the shortest distance
        } else {
            printf("-1 "); // Output -1 if unreachable
        }
    }

    return 0;
}
