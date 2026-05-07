#include <iostream>
using namespace std;

int main() {
    int a[10][10], n;
    bool reflexive = true, symmetric = true;
    bool antisymmetric = true, transitive = true;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter relation matrix:\n";
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> a[i][j];

    for (int i = 0; i < n; i++) {
        if (a[i][i] != 1)
            reflexive = false;

        for (int j = 0; j < n; j++) {
            if (a[i][j] != a[j][i])
                symmetric = false;

            if (i != j && a[i][j] == 1 && a[j][i] == 1)
                antisymmetric = false;

            for (int k = 0; k < n; k++)
                if (a[i][j] && a[j][k] && !a[i][k])
                    transitive = false;
        }
    }

    cout << "Reflexive: " << (reflexive ? "Yes" : "No") << endl;
    cout << "Symmetric: " << (symmetric ? "Yes" : "No") << endl;
    cout << "Anti-symmetric: " << (antisymmetric ? "Yes" : "No") << endl;
    cout << "Transitive: " << (transitive ? "Yes" : "No") << endl;

    return 0;
}