#include <iostream>
using namespace std;

#define INF 99999

void dijkstra(int n, int graph[10][10]) {
    int dist[10], visited[10] = {0};

    for (int i = 0; i < n; i++) dist[i] = INF;
    dist[0] = 0;

    for (int i = 0; i < n-1; i++) {
        int min = INF, u = -1;

        for (int j = 0; j < n; j++)
            if (!visited[j] && dist[j] < min)
                min = dist[j], u = j;

        if (u == -1) break;
        visited[u] = 1;

        for (int v = 0; v < n; v++)
            if (!visited[v] && graph[u][v] && dist[u] + graph[u][v] < dist[v])
                dist[v] = dist[u] + graph[u][v];
    }

    cout << "Shortest Distance: " << dist[n-1];
}

int main() {
    int n = 4;
    int graph[10][10] = {
        {0, 5, 0, 10},
        {0, 0, 3, 0},
        {0, 0, 0, 1},
        {0, 0, 0, 0}
    };

    dijkstra(n, graph);
}