#include <stdio.h>
#include <limits.h>
#include <stdbool.h>

#define V 4

/* Returns the unvisited vertex with the smallest distance */
int min_distance(const int dist[], const bool visited[]) {
    int min = INT_MAX;
    int min_index = -1;

    for (int v = 0; v < V; v++) {
        if (!visited[v] && dist[v] <= min) {
            min = dist[v];
            min_index = v;
        }
    }
    return min_index;
}

void dijkstra(const int graph[V][V], int src) {
    int dist[V];
    bool visited[V];

    for (int i = 0; i < V; i++) {
        dist[i] = INT_MAX;
        visited[i] = false;
    }
    dist[src] = 0;

    for (int count = 0; count < V - 1; count++) {
        int u = min_distance(dist, visited);
        if (u == -1) break;
        visited[u] = true;

        for (int v = 0; v < V; v++) {
            if (!visited[v] && graph[u][v] != 0 && dist[u] != INT_MAX &&
                dist[u] + graph[u][v] < dist[v]) {
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    printf("Shortest distances from source node %d:\n", src);
    printf("%-8s %-10s\n", "Node", "Distance");
    printf("------------------\n");
    for (int i = 0; i < V; i++) {
        printf("%-8d %-10d\n", i, dist[i]);
    }
}

int main(void) {
    /* Adjacency matrix matching the worked example */
    int graph[V][V] = {
        {0, 4, 1, 0},
        {4, 0, 2, 1},
        {1, 2, 0, 5},
        {0, 1, 5, 0}
    };

    dijkstra(graph, 0);
    return 0;
}
