#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, a, b;
    cin >> n >> a >> b;
    map<int, int> first;
    for (int i = 0; i < n; i++) {
        int index, value;
        cin >> index >> value;
        first[index] = value;
    }

    long long answer = 0;
    for (int i =0; i< n; i++) {
        int index, value;
        cin >> index >> value;
        answer += first[index] * 1LL * value;
    }
    cout << answer << endl;
    return 0;
}