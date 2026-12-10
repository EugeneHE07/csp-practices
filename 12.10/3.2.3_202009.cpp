#include <iostream>
using namespace std;

int main() {
    int n, X, Y;
    cin >> n >> X >> Y;
    int d[n], ID[n];
    for (int i = 0; i < n; i++) {
        int xi, yi;
        cin >> xi >> yi;
        d[i] = xi * xi + yi * yi;
        ID[i] = i + 1;
    }

    for (int i = 0; i<n; i++) {
        for(int j = n-1; j>i;j--) {
            if (d[j] < d[j-1] || d[j] == d [j-1] &&ID[j] < ID[j-1] {
                swap(d[j], d[j-1]);
                swap(ID[j], ID[j-1]);
            }
        }
    }

    for (int i = 0; i<3; i++) {
        cout << ID[i] << endl;
    }
    return 0;
}