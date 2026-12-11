#include <iostream>
using namespace std;
int n, k, t, x1, x2, y1, y2;
int pass_count, stay_count;

int main() {
    cin >> n >> k >> t >> x1 >> x2 >> y1 >> y2;
    for (int i = 0; i< n; i++) {
        bool pass = false, stay = false;
        int cnt = 0;
        for (int j = 0; j<k; j++) {
            int x, y;
            cin >> x >> y;
            if(x1 <= x && x <= x2 && y1 <= y && y <= y2) {
                cnt ++;
                pass = true;
                if(cnt >= t) stay = true;
            } 
            else cnt = 0;
        }
        if(pass) pass_count++;
        if(stay) stay_count++;
    }
    cout << pass_count << endl;
    cout << stay_count << endl;
    return 0;
}