#include <iostream>
using namespace std;

int main() {
    int n, a[10][10];

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> a[i][j];

    for (int i = 0; i < n; i++) {
        int indegree = 0, outdegree = 0;

        for (int j = 0; j < n; j++) {
            outdegree += a[i][j];
            indegree += a[j][i];
        }

        cout << "Vertex " << i + 1 << " -> ";
        cout << "In-degree: " << indegree;
        cout << ", Out-degree: " << outdegree << endl;
    }

    return 0;
}