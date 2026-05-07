#include <iostream>
using namespace std;

void solve(int n, int c, int arr[], int index) {
    if (index == n - 1) {
        arr[index] = c;
        for (int i = 0; i < n; i++)
            cout << arr[i] << " ";
        cout << endl;
        return;
    }

    for (int i = 0; i <= c; i++) {
        arr[index] = i;
        solve(n, c - i, arr, index + 1);
    }
}

int main() {
    int n, c;
    int arr[10];

    cout << "Enter value of n: ";
    cin >> n;

    cout << "Enter value of C: ";
    cin >> c;

    cout << "Solutions are:\n";
    solve(n, c, arr, 0);

    return 0;
}