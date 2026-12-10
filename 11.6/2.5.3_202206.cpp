#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, L, S;
    cin >> n >> L >> S;
    vector<pair<int, int>> trees(n);
    map<pair<int, int>,int> mp;

    for  (int i = 0; i < n; i++) {
        int x, y;
        cin >> x >> y;
        trees[i] = {x, y};
        mp[{x, y}] = 1;
    }

    vector<vector<int>> B(S + 1, vector<int> (S + 1));

    for (int i = S; i >= 0; i--) {
        for (int j = 0; j <= S; j++) {
            cin >> B[i][j];
        }
    }

    int ans = 0;
    for (auto [x, y] : trees) {
        if (x + S > L || y + S > L) {
            continue;
        }

        bool ok = true;

        for (int i = 0; i <= S; i++) {
            for (int j = 0; j <= S && ok; j++) {
                int a = mp.count({x + i, y + j});
                if (a != B[i][j]) {
                    ok = false;
                    break;
                }
            }
        }

        if(ok) {
            ans ++;
        }
    }
    cout << ans << endl;

    return 0;
}