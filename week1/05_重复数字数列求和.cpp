#include <iostream>
#include <climits>
using namespace std;
int main() {
    int n, a;
    if (!(cin >> n >> a)) return 0;
    if (n < 1 || a < 1) {
        cout << "n和a应为正整数\n";
        return 0;
    }
    long long base = 10, t = 0, s = 0;
    for (int x = a; x >= 10; x /= 10) base *= 10;
    for (int i = 0; i < n; i++) {
        if (t > (LLONG_MAX - a) / base) {
            cout << "结果超出long long范围\n"; return 0;
        }
        t = t * base + a;
        if (s > LLONG_MAX - t) {
            cout << "结果超出long long范围\n"; return 0;
        }
        s += t;
    }
    cout << s << '\n';
    return 0;
}
