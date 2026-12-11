#include <iostream>
using namespace std;

#define MAXN 1010
#define MAXM 22

int n, m;
int x[MAXN],y[MAXN];
char t[MAXN];
bool pos[MAXN];
int theta[3];

int main() {
    cin >> n >> m;
    for (int i = 0; i< n; i++) {
        cin >> x[i] >> y[i] >> t[i];
    }

    for (int i = 0; i<m; i++) {
        cin >> theta[0] >> theta[1] >> theta[2];
        bool answer = true;
        for (int i =0; i< n; i++) {
            int tmp = (x[i] * theta[0] + y[i] * theta[1]) % theta[2];
            if(tmp != 0) {
                answer = false;
                break;
            }
        }
        if(answer) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
    return 0;
}