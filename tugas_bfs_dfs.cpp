#include <iostream>
using namespace std;

const int MAX = 10;

int graph[MAX][MAX];
bool visited[MAX];

void resetVisited(int n) {
    for(int i = 0; i < n; i++) {
        visited[i] = false;
    }
}void tampilGraph(int n) {
    cout << "\nAdjacency Matrix:\n";
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            cout << graph[i][j] << " ";
        }
        cout << endl;
    }
}

// DFS
void dfs(int node, int n) {
    cout << node << " ";
    visited[node] = true;

    for(int i = 0; i < n; i++) {
        if(graph[node][i] == 1 && !visited[i]) {
            dfs(i, n);
        }
    }
}

// BFS
void bfs(int start, int n) {
    int queue[MAX];
    int front = 0, rear = 0;

    queue[rear++] = start;
    visited[start] = true;

    while(front < rear) {
        int node = queue[front++];
        cout << node << " ";

        for(int i = 0; i < n; i++) {
            if(graph[node][i] == 1 && !visited[i]) {
                queue[rear++] = i;
                visited[i] = true;
            }
        }
    }
}

int main() {
    int n, e;
    int u, v;
    int pilihan, start;

    cout << "=== PROGRAM BFS & DFS ===\n";

    cout << "Jumlah node: ";
    cin >> n;

    cout << "Jumlah edge: ";
    cin >> e;

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            graph[i][j] = 0;
        }
    }

    cout << "Masukkan edge (contoh: 0 1):\n";
    for(int i = 0; i < e; i++) {
        cout << "Edge ke-" << i+1 << ": ";
        cin >> u >> v;
        graph[u][v] = 1;
        graph[v][u] = 1;
    }

    tampilGraph(n);

    cout << "\nNode awal: ";
    cin >> start;

    do {
        cout << "\n=== MENU ===\n";
        cout << "1. DFS\n";
        cout << "2. BFS\n";
        cout << "3. Keluar\n";
        cout << "Pilih: ";
        cin >> pilihan;

        if(pilihan == 1) {
            cout << "Hasil DFS: ";
            resetVisited(n);
            dfs(start, n);
            cout << endl;
        }
        else if(pilihan == 2) {
            cout << "Hasil BFS: ";
            resetVisited(n);
            bfs(start, n);
            cout << endl;
        }

    } while(pilihan != 3);

    cout << "Program selesai.\n";

    return 0;
}
