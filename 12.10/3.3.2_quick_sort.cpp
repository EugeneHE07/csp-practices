#include <iostream>
using namespace std;

void quick_sort(int a[], int low, int high) {
    if(low >= high) return ;
    int i = low, j = high;
    int x = a[i];
    while(i < j) {
        while (i < j && a[j] >= x) j--;
        if(i < j) a[i++] = a[j];
        while (i < j && a[i] <= x) i++;
        if(i < j) a[j--] = a[i];
    }
    a[i] = x;
    quick_sort(a, low, i-1);
    quick_sort(a, i+1, high);
}

int main() {
    int n;
    cin >> n;
    int a[n];
    for(int i = 0; i<n; i++) {
        cin >> a[i];
    }
    quick_sort(a, 0, n-1);
    for (int i =0;i<n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    return 0;
}