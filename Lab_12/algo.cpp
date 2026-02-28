#include <iostream>
#include <vector>
#include <list>
#include <queue>
#include <algorithm>
#include <climits>

using namespace std;

enum GraphType {
    UNDIRECTED_UNWEIGHTED = 1,
    DIRECTED_UNWEIGHTED,
    UNDIRECTED_WEIGHTED,
    DIRECTED_WEIGHTED
};

class Graph {
private:
    int V;
    bool directed;
    bool weighted;
    vector<list<pair<int, int>>> adj;

public:
    Graph(int vertices, GraphType type);
    void insertEdge(int u, int v, int w = 1);
    void display();
    void primMST();
    void kruskalMST();
    void dijkstra(int start);

private:
    int findParent(int v, vector<int>& parent);
    void unionSets(int u, int v, vector<int>& parent, vector<int>& rank);
};

Graph::Graph(int vertices, GraphType type) {
    V = vertices;
    adj.resize(V);
    directed = (type == DIRECTED_UNWEIGHTED || type == DIRECTED_WEIGHTED);
    weighted = (type == UNDIRECTED_WEIGHTED || type == DIRECTED_WEIGHTED);
}

//function to insert an edge
void Graph::insertEdge(int u, int v, int w) {
    if (u < 0 || v < 0 || u >= V || v >= V) {
        cout << "Invalid vertex!\n";
        return;
    }
    if (!weighted) w = 1;
    adj[u].push_back({v, w});
    if (!directed) {
        adj[v].push_back({u, w});
    }
    cout << "Edge inserted.\n";
}

//function to display a graph
void Graph::display() {
    cout << "\nAdjacency List:\n";
    for (int i = 0; i < V; i++) {
        cout << i << ": ";
        for (auto& edge : adj[i]) {
            cout << "(" << edge.first << ", w=" << edge.second << ") ";
        }
        cout << endl;
    }
}

//using prim's algorithm
void Graph::primMST() {
    if (directed || !weighted) {
        cout << "Prim's MST requires an undirected, weighted graph.\n";
        return;
    }

    vector<int> key(V, INT_MAX), parent(V, -1);
    vector<bool> inMST(V, false);
    key[0] = 0;

    for (int count = 0; count < V - 1; ++count) {
        int u = -1, minKey = INT_MAX;
        for (int i = 0; i < V; ++i)
            if (!inMST[i] && key[i] < minKey)
                minKey = key[i], u = i;

        if (u == -1) break;
        inMST[u] = true;

        for (auto& [v, weight] : adj[u]) {
            if (!inMST[v] && weight < key[v]) {
                key[v] = weight;
                parent[v] = u;
            }
        }
    }

    cout << "Prim's MST:\n";
    for (int i = 1; i < V; ++i)
        if (parent[i] != -1)
            cout << parent[i] << " - " << i << " (w=" << key[i] << ")\n";
}

int Graph::findParent(int v, vector<int>& parent) {
    if (parent[v] != v)
        parent[v] = findParent(parent[v], parent);
    return parent[v];
}

void Graph::unionSets(int u, int v, vector<int>& parent, vector<int>& rank) {
    int rootU = findParent(u, parent);
    int rootV = findParent(v, parent);

    if (rootU != rootV) {
        if (rank[rootU] < rank[rootV])
            parent[rootU] = rootV;
        else if (rank[rootU] > rank[rootV])
            parent[rootV] = rootU;
        else {
            parent[rootV] = rootU;
            rank[rootU]++;
        }
    }
}

//using kruskal's algorithm
void Graph::kruskalMST() {
    if (directed || !weighted) {
        cout << "Kruskal's MST requires an undirected, weighted graph.\n";
        return;
    }

    vector<tuple<int, int, int>> edges;
    for (int u = 0; u < V; ++u)
        for (auto& [v, w] : adj[u])
            if (u < v) edges.emplace_back(w, u, v);

    sort(edges.begin(), edges.end());

    vector<int> parent(V), rank(V, 0);
    for (int i = 0; i < V; ++i) parent[i] = i;

    cout << "Kruskal's MST:\n";
    for (auto& [w, u, v] : edges) {
        if (findParent(u, parent) != findParent(v, parent)) {
            cout << u << " - " << v << " (w=" << w << ")\n";
            unionSets(u, v, parent, rank);
        }
    }
}

//using dijkstra's algorithm
void Graph::dijkstra(int start) {
    if (!weighted) {
        cout << "Dijkstra's algorithm is for weighted graphs.\n";
        return;
    }

    vector<int> dist(V, INT_MAX);
    dist[start] = 0;

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
    pq.push({0, start});

    while (!pq.empty()) {
        auto [d, u] = pq.top(); pq.pop();
        for (auto& [v, w] : adj[u]) {
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }

    cout << "Dijkstra from vertex " << start << ":\n";
    for (int i = 0; i < V; ++i)
        cout << "Distance to " << i << " = " << dist[i] << endl;
}

int main() {
    int V, typeChoice;
    cout << "Enter number of vertices: ";
    cin >> V;

    cout << "\nChoose Graph Type:\n";
    cout << "1. Undirected Unweighted\n";
    cout << "2. Directed Unweighted\n";
    cout << "3. Undirected Weighted\n";
    cout << "4. Directed Weighted\n";
    cout << "Choice: ";
    cin >> typeChoice;

    GraphType type = static_cast<GraphType>(typeChoice);
    Graph g(V, type);

    int choice;
    do {
        cout << "\n--- Menu ---\n";
        cout << "1. Insert Edge\n";
        cout << "2. Display Graph\n";
        cout << "3. Prim's MST\n";
        cout << "4. Kruskal's MST\n";
        cout << "5. Dijkstra's Algorithm\n";
        cout << "6. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        int u, v, w, start;
        switch (choice) {
            case 1:
                cout << "Enter source and destination: ";
                cin >> u >> v;
                if (type == UNDIRECTED_WEIGHTED || type == DIRECTED_WEIGHTED) {
                    cout << "Enter weight: ";
                    cin >> w;
                    g.insertEdge(u, v, w);
                } else {
                    g.insertEdge(u, v);
                }
                break;

            case 2:
                g.display();
                break;

            case 3:
                g.primMST();
                break;

            case 4:
                g.kruskalMST();
                break;

            case 5:
                cout << "Enter starting vertex: ";
                cin >> start;
                g.dijkstra(start);
                break;

            case 6:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice.\n";
        }

    } while (choice != 6);

    return 0;
}