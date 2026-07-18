#include <stdio.h>

#define INF 999
#define MAX 10

// Global variables (automatically initialized to 0 by the compiler)
int cost[MAX][MAX];
int parent[MAX];
int n;

// Function prototypes
int find(int i);
int uni(int i, int j);

int main() {
    int i, j, min;
    int a = 0, b = 0, u = 0, v = 0;
    int ne = 1;        // Tracks the number of edges added to MST (Starts at 1)
    int mincost = 0;   // Accumulates the total weight of the MST

    printf("\n\tImplementation of Kruskal's Algorithm\n");
    printf("Enter the no. of vertices: ");
    scanf("%d", &n);

    printf("Enter the cost of adjacency matrix:\n");
    // Using 1-based indexing to match your lab notebook
    for (i = 1; i <= n; i++) {
        for (j = 1; j <= n; j++) {
            scanf("%d", &cost[i][j]);
            // Convert 0 (no edge) to 999 (Infinity)
            if (cost[i][j] == 0) {
                cost[i][j] = INF;
            }
        }
    }

    printf("\nThe edges of Minimum Cost Spanning Tree are:\n\n");

    // The loop runs until we successfully find exactly (n - 1) edges
    while (ne < n) {
        // Reset min to infinity at the start of each round
        for (i = 1, min = INF; i <= n; i++) {
            for (j = 1; j <= n; j++) {
                // Blindly hunt for the absolute minimum weight left in the entire matrix
                if (cost[i][j] < min) {
                    min = cost[i][j];
                    a = u = i;
                    b = v = j;
                }
            }
        }

        // Climb the forwarding chain to find the ultimate tracking targets
        u = find(u);
        v = find(v);

        // If their ultimate tracking targets are different, it is safe to connect them
        if (uni(u, v)) {
            printf("%d edge (%d, %d) = %d\n", ne++, a, b, min);
            mincost += min;
        }

        // "Burn the bridge" so this exact edge is never picked by the min loops again
        cost[a][b] = cost[b][a] = INF;
    }

    printf("\n\tMin cost = %d\n", mincost);
    return 0;
}

// Function to follow the trail of breadcrumbs to the end of the chain
int find(int i) {
    while (parent[i]) {
        i = parent[i]; // Jump to the forwarded address
    }
    return i; // Return the final tracking number where the chain stopped (hit 0)
}

// Function to link two separate segments together
int uni(int i, int j) {
    if (i != j) {
        parent[j] = i; // Save 'i' as the forwarding address inside index 'j'
        return 1;      // Return 1 meaning connection was safe (No loop)
    }
    return 0;          // Return 0 meaning they share the same target (Loop detected!)
}