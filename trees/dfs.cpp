#include <iostream>
using namespace std;

#define V 5

void dfsUtil(int graph[V][V], int u, int visited[]) {
    visited[u] = 1;  // Mark the node as visited
    cout << u << " ";

    for (int v = 0; v < V; v++) {
        if (graph[u][v] == 1 && visited[v] == 0) {
            dfsUtil(graph, v, visited);  // Recursive call to visit unvisited neighbors
        }
    }
}

void dfs(int graph[V][V], int start) {
    int visited[V] = {0};  // Initialize all nodes as unvisited
    cout << "DFS Traversal: ";
    dfsUtil(graph, start, visited);  // Start DFS from the 'start' node
    cout << endl;
}

int main() {
    int graph[V][V] = {
        {0, 1, 1, 0, 0},
        {1, 0, 1, 1, 0},
        {1, 1, 0, 0, 1},
        {0, 1, 0, 0, 1},
        {0, 0, 1, 1, 0}
    };

    dfs(graph, 0);  // Start DFS from node 0
    return 0;
}
