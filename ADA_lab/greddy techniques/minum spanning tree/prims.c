#include <stdio.h>

#define INF 999
#define MAX 10

int main() {
    int n;
    int graph[MAX][MAX];
    int selected[MAX];
    int noOfEdges = 0;
    int totalCost = 0;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
            // If there is no edge between i and j, treat it as Infinity
            if (graph[i][j] == 0) {
                graph[i][j] = INF;
            }
        }
    }

    // Initialize all vertices as unselected (Team Outside)
    for (int i = 0; i < n; i++) {
        selected[i] = 0;
    }

    // Start with the first vertex (Vertex 0 joins Team Inside)
    selected[0] = 1;

    printf("\nEdges in Minimum Spanning Tree:\n");
    printf("Edge : Weight\n");

    // Loop runs until we find exactly (n - 1) edges
    while (noOfEdges < n - 1) {
        int min = INF;
        int x = 0; // Tracks the source vertex (Inside)
        int y = 0; // Tracks the destination vertex (Outside)

        // Nested loops to find the cheapest edge connecting Team Inside to Team Outside
        for (int i = 0; i < n; i++) {
            if (selected[i] == 1) { // Node 'i' is inside our current tree
                for (int j = 0; j < n; j++) {
                    // Node 'j' must be outside, and the edge weight must be the smallest found so far
                    if (selected[j] == 0 && graph[i][j] < min) {
                        min = graph[i][j];
                        x = i;
                        y = j;
                    }
                }
            }
        }

        // Print the winning edge for this round
        printf("%d - %d : %d\n", x, y, graph[x][y]);
        totalCost += graph[x][y];
        
        // Move vertex 'y' to Team Inside
        selected[y] = 1;
        noOfEdges++;
    }

    printf("\nMinimum cost = %d\n", totalCost);

    return 0;
}