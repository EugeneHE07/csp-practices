#include <iostream>
using namespace std;

void bubble_sort(int a[], int n) {
    for (int i = 0; i < n; i++) {
        bool update = false;
        for (int j = n-1; j > i; j--) {
            if(a[j] < a[j-1]) {
                swap(a[j], a[j-1]);
                update = true;
            }
        }
        cout << "i = " << i << ":\t";
        for (int i = 0; i< n; i++) {
            cout << a[i] << ' ';
        }

        cout << endl;

        if(!update) {
            break;
        }
    }
}

int main() {
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    bubble_sort(a, n);

    return 0;
}