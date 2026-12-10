#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

struct Area {
    int t, c;
};

bool cmp(Area a, Area b) {
    return a.t < b.t;
}

int main() {
    int n, m, k;
    cin >> n >> k;

    vector<Area> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i].t >> arr[i].c;
    }

    sort(arr.begin(), arr.end(), cmp);

    arr[n] = {k, 0};

    long long sum = 0;
    int ans = arr[0].t;
    for (int i = 0; i < n; i++) {
        sum += arr[0].c;
        int diff = arr[i].t - arr[i + 1].t;
        long long cost = (long long)diff * sum;
        
        if(m >= cost) {
            m -= cost;
            ans -= arr[i+1].t;
        } else {
            ans = arr[i].t - m / sum;
            break;
        }
    }

    cout << ans << endl;
    return 0;
}
