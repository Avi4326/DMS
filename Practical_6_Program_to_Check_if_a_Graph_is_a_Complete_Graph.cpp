#include <iostream>
using namespace std;

int main() {
    int n, a[10][10];
    bool complete = true;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> a[i][j];

    for (int i = 0; i < n; i++) {
        if (a[i][i] != 0)
            complete = false;

        for (int j = 0; j < n; j++) {
            if (i != j && a[i][j] != 1)
                complete = false;
        }
    }

    if (complete)
        cout << "Graph is Complete";
    else
        cout << "Graph is Not Complete";

    return 0;
}