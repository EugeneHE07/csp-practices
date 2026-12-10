#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    vector<int> words_in_article(m+1);
    vector<int> words_times(m+1);
    vector<int> words_last_time(m+1);

    int words = 0;
    for (int i = 1; i <= n; i ++) {
        cin >> words;
        for (int j = 0; j < words; j ++) {
            int words_index;
            cin >> words_index;
            words_times[words_index] ++;
            if(words_last_time[words_index] != i) {
                words_in_article[words_index] ++;
                words_last_time[words_index] = i;
            }
        }

    }

    for (int i = 1; i <= m; i ++) {
        cout << words_in_article[i] << " " << words_times[i] << endl;
    }

    return 0;
}