#include <stdio.h>
#include <limits.h>

#define V 4
#define E 5

struct Edge {
    int src;
    int dest;
    int weight;
};

void bellmanFord(struct Edge edges[], int source) {

    int dist[V];

    // Initialize distances
    for (int i = 0; i < V; i++)
        dist[i] = INT_MAX;

    dist[source] = 0;

    // Relax all edges V-1 times
    for (int i = 1; i <= V - 1; i++) {

        for (int j = 0; j < E; j++) {

            int u = edges[j].src;
            int v = edges[j].dest;
            int w = edges[j].weight;

            if (dist[u] != INT_MAX &&
                dist[u] + w < dist[v]) {

                dist[v] = dist[u] + w;
            }
        }
    }

    // Check for negative-weight cycle
    for (int j = 0; j < E; j++) {

        int u = edges[j].src;
        int v = edges[j].dest;
        int w = edges[j].weight;

        if (dist[u] != INT_MAX &&
            dist[u] + w < dist[v]) {

            printf("Graph contains a negative weight cycle.\n");
            return;
        }
    }

    printf("Vertex\tDistance from Source\n");

    for (int i = 0; i < V; i++)
        printf("%d\t%d\n", i, dist[i]);
}

int main() {

    struct Edge edges[E] = {
        {0, 1, 4},
        {0, 2, 5},
        {1, 2, -2},
        {1, 3, 6},
        {2, 3, 3}
    };

    bellmanFord(edges, 0);

    return 0;
}