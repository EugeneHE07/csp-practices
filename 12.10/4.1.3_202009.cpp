#include <iostream>
using namespace std;
#define MAXN 210

struct Point {
    int x, y, id, dis2;
    void set_dis2(int x, int y) {
        dis2 = (x - X) * (x - X) + (y - Y) * (y - Y);
    }
    bool operator <(const Point &other) const {
        if(dis2 == other.dis2) return id < other.id;
        else return dis2 < other.dis2;
    }
}points[MAXN];

int n, X, Y;

int main() {
    cin >> n >> X >> Y;
    for (int i = 0; i<n; i++) {
        cin >> points[i].x >> points[i].y;
        points[i].id = i + 1;
        points[i].set_dis2(X, Y);
    }
    for (int i = 0;i <3; i++) {
        int tmp = i;
        for (int j = i+1; j <n; i++) {
            if(points[j] < points[tmp]) tmp = j;
            swap(points[i], points[tmp]);
            cout << points[i].id <<endl;
        }
    }
    return 0;
}

