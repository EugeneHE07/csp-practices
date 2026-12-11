#include <iostream>
using namespace std;
int n, pass[4], num;

bool contain_7(int i) {
    while(i > 0) {
        if(i % 10 == 7 || i % 7 == 0) return true;
        i = i/10;
    }
    return false;
}

int main() {
    cin >> n;
    num = 0;
    int i =0;
    while(num < n) {
        i++;
        if(contain_7(i)) {
            pass[(i-1)%4]++;
            num++;
        }else num++;
    }
    for (int i = 0; i<4; i++) {
        cout << pass[i] << endl;
    }
    return 0;
}