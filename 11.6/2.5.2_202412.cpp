#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, k;
    cin >> n >> k;
    
    while (k--) {
        int x, y;
        string str;
        cin >> x >> y >> str;

        for (char s : str) {
            if (s == 'f' && y < n) {
                y ++;
            }else if (s == 'b' && y > 1) {
                y --;
            }else if (s == 'l' && x > 1) {
                x --;
            }else if (s == 'r' && x < n) {
                x ++;
            }
        }
        cout << x << " " << y << endl;
    }
    return 0;
}