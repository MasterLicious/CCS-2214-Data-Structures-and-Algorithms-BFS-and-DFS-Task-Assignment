# BFS and DFS Algorithms

Graph G is stored as an adjacency list. `visited[v]` starts as 0 for every vertex.

## Breadth First Search (uses a queue)

    BFS(G, s)
    1. Set visited[s] = 1 and put s in queue Q
    2. While Q is not empty:
       a. Remove the front vertex u from Q and print it
       b. For each neighbour v of u:
            if visited[v] = 0, set visited[v] = 1 and add v to Q
    3. Stop

## Depth First Search (uses recursion, which is a stack)

    DFS(G, u)
    1. Set visited[u] = 1 and print u
    2. For each neighbour v of u:
         if visited[v] = 0, call DFS(G, v)
    3. Return

## Complexity
Both take O(n + e) time and O(n) extra space (n vertices, e edges).

## Reference
G. A. V. Pai, A Textbook of Data Structures and Algorithms, Vol. 2, section 9.4 (Algorithms 9.1 and 9.2).
