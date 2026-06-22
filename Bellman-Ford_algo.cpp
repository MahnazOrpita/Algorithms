#include <iostream>
#include <vector>
#include <limits>

using namespace std;

struct Edge {
    int src, dest, weight;
};

void BellmanFord(vector<Edge>& edges, int V, int src) {
    vector<int> dist(V, numeric_limits<int>::max());
    dist[src] = 0;

    for (int i = 1; i < V; ++i) {
        for (auto& edge : edges) {
            int u = edge.src;
            int v = edge.dest;
            int w = edge.weight;

            if (dist[u] != numeric_limits<int>::max() && dist[u] + w < dist[v])
            {
                dist[v] = dist[u] + w;
            }
        }
    }

    for (auto& edge : edges) {
        int u = edge.src;
        int v = edge.dest;
        int w = edge.weight;

        if (dist[u] != numeric_limits<int>::max() && dist[u] + w < dist[v]) {
            cout << "Negative cycle detected\n";
            return;
        }
    }

    cout << "Vertex Distance from Source\n";
    for (int i = 0; i < V; ++i) {
        cout << i << "\t\t" << dist[i] << "\n";
    }
}

int main()
 {
    int V, E, src;
    cout << "Enter the number of vertices: ";
    cin >> V;

    cout << "Enter the number of edges: ";
    cin >> E;

    vector<Edge> edges(E);
    cout << "Enter the source vertex: ";
    cin >> src;

    cout << "Enter edge details:\n";
    for (int i = 0; i < E; ++i) {
        cout << "Edge " << i + 1 << ":\n";
        cout << "Enter source vertex: ";
        cin >> edges[i].src;
        cout << "Enter destination vertex: ";
        cin >> edges[i].dest;
        cout << "Enter weight: ";
        cin >> edges[i].weight;
    }

    BellmanFord(edges, V, src);

    return 0;
}
