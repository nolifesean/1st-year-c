#include <iostream>
#define m 4
#define n 2
using namespace std;

int main() {
    int c[m][n] = {{10, 20}, {30, 40}, {50, 60}, {70, 80}};
    int a[m][n] = {{1, 2}, {3, 4}, {5, 6}, {7, 8}};
    int b[m][n] = {{2, 2}, {2, 2}, {2, 2}, {2, 2}};

    for (int r = 0; r < m; r++) {
        for (int col = 0; col < n; col++) {
            c[r][col] += a[r][col] * b[r][col];
            cout << c[r][col] << " ";
        }
    }

    return 0;
}

