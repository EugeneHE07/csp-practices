#include <iostream>
using namespace std;
int main() {
    long long red, yellow, green,c;
    cin >> red >> yellow >> green;
    c = red + yellow + green;

    int n, k;
    long long t, T=0;
    cin >> n;
    while (n>0) {
        cin >> k >> t;
        if(k == 0) {
            T+=t;
            continue;
        }
        long long cur_t = 0;
        if(k == 1) {
            cur_t = (T - t + c) % c;
        }else if(k == 2) {
            cur_t = (T -t - red +green) % c;
        }else if(k == 3) {
            cur_t = (T + green - t) % c;
        }
        if(cur_t >= green){
            T+=(c-cur_t);
        } 
    }
    cout << T << endl;
    return 0;
}