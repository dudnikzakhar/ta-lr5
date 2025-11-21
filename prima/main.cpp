#include <iostream>
#include <cstring>

using namespace std;

#define INF 9999999

// Кількість вершин у графі (Варіант 4)
#define V 8

int G[V][V] = {
    {0, 2, 7, 5, 6, 0, 10, 0},
    {2, 0, 0, 0, 1, 0, 0, 0},
    {7, 0, 0, 0, 3, 5, 9, 0},
    {5, 0, 0, 0, 6, 4, 4, 0},
    {6, 1, 3, 6, 0, 3, 0, 0},
    {0, 0, 5, 4, 3, 0, 0, 1},
    {10, 0, 9, 4, 0, 0, 0, 6},
    {0, 0, 0, 0, 0, 1, 6, 0}
};

int main() {
    int no_edge; // number of edges
    // create a array to track selected vertex
    // selected will become true otherwise false
    int selected[V];
    // set selected false initially
    memset(selected, false, sizeof(selected));
    // set number of edge to 0
    no_edge = 0;

    // the number of egde in minimum spanning tree will be
    // always less than (V -1), where V is number of vertices in
    // graph
    // choose 0th vertex and make it true
    selected[0] = true;

    int x; // row number
    int y; // col number
    // print for edge and weight
    cout << "Edge" << " : " << "Weight" << endl;
    while (no_edge < V - 1) {
        //For every vertex in the set S, find the all adjacent vertices
        // , calculate the distance from the vertex selected at step 1.
        // if the vertex is already in the set S, discard it otherwise
        //choose another vertex nearest to selected vertex at step 1.
        int min = INF;
        x = 0;
        y = 0;
        for (int i = 0; i < V; i++) {
            if (selected[i]) {
                for (int j = 0; j < V; j++) {
                    if (!selected[j] && G[i][j]) { // not in selected and there is an edge
                        if (min > G[i][j]) {
                            min = G[i][j];
                            x = i;
                            y = j;
                        }
                    }
                }
            }
        }

        cout << x << " - " << y << " : " << G[x][y];
        cout << endl;

        selected[y] = true;
        no_edge++;
    }

    return 0;
}
