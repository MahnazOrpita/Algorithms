#include <iostream>
#include <vector>
#include <queue>
#include <climits>

using namespace std;

const int INF = INT_MAX;


class Graph
{
public:
    int V;
    vector<vector<pair<int, int>>> adj;

    Graph(int V) {
        this->V = V;
        adj.resize(V);
    }


    void addEdge(int u, int v, int w) {
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }


    void dijkstra(int src, int dest) {
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        vector<int> dist(V, INF);
        vector<bool> visited(V, false);
        vector<int> parent(V, -1);

        pq.push({0, src});
        dist[src] = 0;

        while (!pq.empty()) {
            int u = pq.top().second;
            pq.pop();

            if (visited[u]) {
                continue;
            }

            visited[u] = true;

            for (auto v : adj[u]) {
                int w = v.second;
                int neighbor = v.first;

                if (!visited[neighbor] && dist[u] != INF && dist[u] + w < dist[neighbor]) {
                    dist[neighbor] = dist[u] + w;
                    pq.push({dist[neighbor], neighbor});
                    parent[neighbor] = u;
                }
            }
        }


        if (dist[dest] == INF) {
            cout << "No path found." << endl;
        } else {
            cout << "Shortest path from " << src << " to " << dest << ": " << dist[dest] << endl;
            cout << "Path: ";
            int current = dest;
            vector<int> path;
            while (current != -1) {
                path.push_back(current);
                current = parent[current];
            }
            for (int i = path.size() - 1; i >= 0; i--) {
                cout << path[i];
                if (i != 0) {
                    cout << " -> ";
                }
            }
            cout << endl;
        }
    }
};


int main() {
    int V, E;
    cout << "Enter the number of vertices: ";
    cin >> V;
    cout << "Enter the number of edges: ";
    cin >> E;

    Graph graph(V);


    cout << "Enter the edges and their weights:" << endl;
    for (int i = 0; i < E; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        graph.addEdge(u, v, w);
    }


    int src, dest;
    cout << "Enter the source vertex: ";
    cin >> src;
    cout << "Enter the destination vertex: ";
    cin >> dest;

    graph.dijkstra(src, dest);

    return 0;
}


