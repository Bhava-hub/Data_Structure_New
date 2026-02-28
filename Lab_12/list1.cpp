#include <cstdio>

const int MAXV = 100;     
const int MAXE = 10000; 

class Graph {
    int head[MAXV];     
    int to[MAXE];       
    int next[MAXE];     
    int edgeCount;      
    int vertices;

public:
    Graph(int v) {
        vertices = v;
        edgeCount = 0;
        for (int i = 0; i < vertices; ++i)
            head[i] = -1;
    }

    void insertEdge(int u, int v) {
        if (!isValid(u, v)) return;

        if (!edgeExists(u, v)) {
            to[edgeCount] = v;
            next[edgeCount] = head[u];
            head[u] = edgeCount++;
        }

        if (!edgeExists(v, u)) {
            to[edgeCount] = u;
            next[edgeCount] = head[v];
            head[v] = edgeCount++;
        }

        printf("Edge inserted between %d and %d\n", u, v);
    }

    void deleteEdge(int u, int v) {
        if (!isValid(u, v)) return;

        removeEdge(u, v);
        removeEdge(v, u);

        printf("Edge deleted between %d and %d\n", u, v);
    }

    void searchEdge(int u, int v) {
        if (!isValid(u, v)) return;

        if (edgeExists(u, v)) {
            printf("Edge exists between %d and %d\n", u, v);
        } else {
            printf("No edge exists between %d and %d\n", u, v);
        }
    }

    void display() {
        printf("Adjacency List:\n");
        for (int i = 0; i < vertices; ++i) {
            printf("%d: ", i);
            for (int j = head[i]; j != -1; j = next[j]) {
                printf("%d ", to[j]);
            }
            printf("\n");
        }
    }

private:
    bool isValid(int u, int v) {
        if (u < 0 || v < 0 || u >= vertices || v >= vertices) {
            printf("Invalid vertex number\n");
            return false;
        }
        return true;
    }

    bool edgeExists(int u, int v) {
        for (int i = head[u]; i != -1; i = next[i]) {
            if (to[i] == v) return true;
        }
        return false;
    }

    void removeEdge(int u, int v) {
        int prev = -1;
        for (int i = head[u]; i != -1; i = next[i]) {
            if (to[i] == v) {
                if (prev == -1) {
                    head[u] = next[i];
                } else {
                    next[prev] = next[i];
                }
                break;
            }
            prev = i;
        }
    }
};

int main() {
    int v, choice, u, w;

    printf("Enter number of vertices: ");
    scanf("%d", &v);

    Graph g(v);

    while (true) {
        printf("\n1. Insert Edge\n2. Delete Edge\n3. Search Edge\n4. Display\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("Enter vertices to connect (u v): ");
            scanf("%d%d", &u, &w);
            g.insertEdge(u, w);
            break;
        case 2:
            printf("Enter edge to delete (u v): ");
            scanf("%d%d", &u, &w);
            g.deleteEdge(u, w);
            break;
        case 3:
            printf("Enter edge to search (u v): ");
            scanf("%d%d", &u, &w);
            g.searchEdge(u, w);
            break;
        case 4:
            g.display();
            break;
        case 5:
            return 0;
        default:
            printf("Invalid choice\n");
        }
    }

    return 0;
}
