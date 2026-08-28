#include <iostream>
#include <vector>
#include <list>

using namespace std;

// Function to add an edge to the graph
void addEdge(vector<int> adj[], int u, int v) {
    adj[u].push_back(v); // Add v to u's list
    adj[v].push_back(u); // Add u to v's list (for undirected graph)
}

// Function to print the graph
void printGraph(vector<int> adj[], int V) {
    for (int v = 0; v < V; ++v) {
        cout << "\nAdjacency list of vertex " << v << "\nhead";
        for (auto x : adj[v])
            cout << " -> " << x;
        cout << endl;
    }
}

int main() {
    int V = 5; // Number of vertices
    vector<int> adj[V]; // Array of vectors

    addEdge(adj, 0, 1);
    addEdge(adj, 0, 4);
    addEdge(adj, 1, 2);
    addEdge(adj, 1, 3);
    addEdge(adj, 1, 4);
    addEdge(adj, 2, 3);
    addEdge(adj, 3, 4);

    printGraph(adj, V);

    return 0;
}
