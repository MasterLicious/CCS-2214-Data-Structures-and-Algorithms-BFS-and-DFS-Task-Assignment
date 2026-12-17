/* BFS and DFS on an undirected graph stored as an adjacency list */
#include <stdio.h>
#include <stdlib.h>
#define MAX 100

typedef struct Node {
    int v;
    struct Node *next;
} Node;

Node *adj[MAX + 1];
int visited[MAX + 1];

/* Add v to u's list, keeping the list in ascending order */
void addArc(int u, int v) {
    Node **p = &adj[u];
    while (*p && (*p)->v < v) p = &(*p)->next;
    if (*p && (*p)->v == v) return;          /* edge already there */
    Node *n = malloc(sizeof *n);
    if (!n) { printf("Out of memory\n"); exit(1); }
    n->v = v;
    n->next = *p;
    *p = n;
}

void bfs(int s) {
    int queue[MAX], front = 0, rear = 0;     /* each vertex enters once */
    visited[s] = 1;
    queue[rear++] = s;
    while (front < rear) {
        int u = queue[front++];
        printf("%d ", u);
        for (Node *p = adj[u]; p; p = p->next)
            if (!visited[p->v]) {
                visited[p->v] = 1;
                queue[rear++] = p->v;
            }
    }
}

void dfs(int u) {
    visited[u] = 1;
    printf("%d ", u);
    for (Node *p = adj[u]; p; p = p->next)
        if (!visited[p->v]) dfs(p->v);
}

int main(void) {
    int n, e, u, v, s;
    printf("Number of vertices and edges: ");
    if (scanf("%d %d", &n, &e) != 2 || n < 1 || n > MAX || e < 0) {
        printf("Invalid input\n");
        return 1;
    }
    printf("Enter each edge as: u v (vertices are 1 to %d)\n", n);
    for (int i = 0; i < e; i++) {
        if (scanf("%d %d", &u, &v) != 2 || u < 1 || u > n || v < 1 || v > n) {
            printf("Invalid edge\n");
            return 1;
        }
        addArc(u, v);
        addArc(v, u);
    }
    printf("Start vertex: ");
    if (scanf("%d", &s) != 1 || s < 1 || s > n) {
        printf("Invalid vertex\n");
        return 1;
    }
    printf("\nBFS: ");
    bfs(s);
    for (int i = 1; i <= n; i++) visited[i] = 0;   /* reset before DFS */
    printf("\nDFS: ");
    dfs(s);
    printf("\n");
    return 0;
}
