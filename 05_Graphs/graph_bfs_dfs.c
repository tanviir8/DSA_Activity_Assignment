#include <stdio.h>

#define MAX 5

int visited[MAX];

void bfs(int adj[MAX][MAX], int start) {
    int queue[MAX], front = 0, rear = 0;
    for (int i = 0; i < MAX; i++) visited[i] = 0;

    visited[start] = 1;
    queue[rear++] = start;

    printf("BFS Traversal: ");
    while (front < rear) {
        int cur = queue[front++];
        printf("%d ", cur);
        for (int i = 0; i < MAX; i++) {
            if (adj[cur][i] == 1 && !visited[i]) {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }
    printf("\n");
}

void dfs(int adj[MAX][MAX], int start) {
    printf("%d ", start);
    visited[start] = 1;
    for (int i = 0; i < MAX; i++) {
        if (adj[start][i] == 1 && !visited[i]) {
            dfs(adj, i);
        }
    }
}

int main() {
    int adj[MAX][MAX] = {
        {0, 1, 1, 0, 0},
        {1, 0, 0, 1, 1},
        {1, 0, 0, 0, 1},
        {0, 1, 0, 0, 0},
        {0, 1, 1, 0, 0}
    };

    bfs(adj, 0);

    for (int i = 0; i < MAX; i++) visited[i] = 0;
    printf("DFS Traversal: ");
    dfs(adj, 0);
    printf("\n");

    return 0;
}