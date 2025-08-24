#include <iostream>
#include <fstream>
#include <vector>
#include <unordered_map>
#include <string>
#include <queue>
#include <algorithm>

using namespace std;


class SnakeLadder {
public:
    int N, M;
    vector<int> snakes, ladders;
    vector<int> distance, parent;
    vector<vector<int>> graph;

    SnakeLadder(const string& filename) {
        ifstream fin(filename);
        fin >> N;
        fin >> M;
        snakes.assign(N, -1);
        ladders.assign(N, -1);
        for (int i = 0; i < M; ++i) {
            int source, dest;
            fin >> source >> dest;
            if (source < dest) ladders[source] = dest;
            else snakes[source] = dest;
        }
        buildGraph();
    }

    void buildGraph() {
        graph.assign(N + 1, vector<int>());
        for (int i = 0; i < N; ++i) {
            if (snakes[i] != -1) graph[i].push_back(snakes[i]);
            else if (ladders[i] != -1) graph[i].push_back(ladders[i]);
            else {
                for (int k = 1; k <= 6 && i + k <= N; ++k) {
                    graph[i].push_back(i + k);
                }
            }
        }
    }

    int optimalMoves() {
        distance.assign(N + 1, 1e9);
        parent.assign(N + 1, -1);
        vector<bool> visited(N + 1, false);
        queue<int> q;
        distance[0] = 0;
        visited[0] = true;
        q.push(0);
        while (!q.empty()) {
            int u = q.front(); q.pop();
            for (int v : graph[u]) {
                if (!visited[v]) {
                    visited[v] = true;
                    distance[v] = distance[u] + 1;
                    parent[v] = u;
                    q.push(v);
                }
            }
        }
        return (distance[N] == 1e9) ? -1 : distance[N];
    }

    vector<int> getOptimalPath() {
        vector<int> path;
        if (distance.empty() || distance[N] == 1e9) return path;
        int curr = N;
        while (curr != -1) {
            path.push_back(curr);
            curr = parent[curr];
        }
        std::reverse(path.begin(), path.end());
        return path;
    }
};


int main() {
    SnakeLadder sl("input.txt");
    int moves = sl.optimalMoves();
    cout << "Optimal Moves: " << moves << endl;
    if (moves != -1) {
        vector<int> path = sl.getOptimalPath();
        cout << "Optimal Path: ";
        for (size_t i = 0; i < path.size(); ++i) {
            cout << path[i];
            if (i + 1 < path.size()) cout << " -> ";
        }
        cout << endl;
    }
    return 0;
}
