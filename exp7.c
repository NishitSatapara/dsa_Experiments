/*Implementation of Minimum Spanning Tree 
Using Prim's Algorithm */
#include <stdio.h>
#include <limits.h>

#define MAX 10

int main() {
    int n;
    int cost[MAX][MAX];
    int visited[MAX] = {0};
    int edges = 0;
    int min, a, b;
    int totalCost = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter the cost adjacency matrix (0 for no edge):\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            scanf("%d", &cost[i][j]);
            if (cost[i][j] == 0)
                cost[i][j] = INT_MAX; // Replace 0 with infinity
        }

    visited[0] = 1; // Start from vertex 0

    printf("\nEdges in the Minimum Spanning Tree:\n");

    while (edges < n - 1) {
        min = INT_MAX;

        for (int i = 0; i < n; i++)
            if (visited[i])
                for (int j = 0; j < n; j++)
                    if (!visited[j] && cost[i][j] < min) {
                        min = cost[i][j];
                        a = i;
                        b = j;
                    }

        printf("%d -> %d  cost: %d\n", a, b, min);
        totalCost += min;
        visited[b] = 1;
        edges++;
    }

    printf("\nTotal cost of Minimum Spanning Tree = %d\n", totalCost);

    return 0;
}

