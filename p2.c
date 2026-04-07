#include <stdio.h>
#define INFINITY 9999
#define MAX 10

void dijkstra(int G[MAX][MAX], int n, int start);

int main() {
    int g[MAX][MAX], i, j, num, u;

    printf("\nEnter number of vertices: ");
    scanf("%d", &num);

    printf("\nEnter the adjacency matrix:\n");
    for(i = 0; i < num; i++) {
        for(j = 0; j < num; j++) {
            scanf("%d", &g[i][j]);
        }
    }

    printf("\nEnter the starting node: ");
    scanf("%d", &u);

    dijkstra(g, num, u);

    return 0;
}

void dijkstra(int G[MAX][MAX], int n, int start) {
    int cost[MAX][MAX], distance[MAX], pred[MAX];
    int visited[MAX], count, mindistance, nextnode, i, j;

    // Create cost matrix
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            if(G[i][j] == 0)
                cost[i][j] = INFINITY;
            else
                cost[i][j] = G[i][j];
        }
    }

    // Initialize
    for(i = 0; i < n; i++) {
        distance[i] = cost[start][i];
        pred[i] = start;
        visited[i] = 0;
    }

    distance[start] = 0;
    visited[start] = 1;
    count = 1;

    while(count < n - 1) {
        mindistance = INFINITY;


        for(i = 0; i < n; i++) {
            if(distance[i] < mindistance && !visited[i]) {
                mindistance = distance[i];
                nextnode = i;
            }
        }

        visited[nextnode] = 1;

        for(i = 0; i < n; i++) {
            if(!visited[i]) {
                if(mindistance + cost[nextnode][i] < distance[i]) {
                    distance[i] = mindistance + cost[nextnode][i];
                    pred[i] = nextnode;
                }
            }
        }

        count++;
    }

    for(i = 0; i < n; i++) {
        if(i != start) {
            printf("\nDistance of node %d = %d", i, distance[i]);
            printf("\nPath = %d", i);

            j = i;
            while(j != start) {
                j = pred[j];
                printf(" <- %d", j);
            }
        }
    }
}