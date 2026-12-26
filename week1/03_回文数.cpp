#include <iostream>
using namespace std;
int main() {
    int n;
    if (!(cin >> n)) return 0;
    long long t = n, r = 0;
    while (t > 0) {
        r = r * 10 + t % 10;
        t /= 10;
    }
    if (n >= 0 && n == r) cout << "是回文数\n";
    else cout << "不是回文数\n";
    return 0;
}
