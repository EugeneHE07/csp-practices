#include <iostream>
#include <algorithm>
using namespace std;

struct Date{
    int year, month, day;
};

bool cmp(Date a, Date b) {
    if(a.year != b.year) return a.year < b.year;
    if(a.month != b.month) return a.month < b.month;
    return a.day < b.day;
}

int main() {
    int n;
    cin >> n;
    Date arr[n];
    for (int i =0;i<n; i++) {
        cin >> arr[i].year >> arr[i].month >> arr[i].day;
    }
    sort(arr, arr+n, cmp);

    for(int i = 0; i<n; i++) {
        cout << arr[i].year << " " << arr[i].month << " " << arr[i].day << endl;
    }
    return 0;
}