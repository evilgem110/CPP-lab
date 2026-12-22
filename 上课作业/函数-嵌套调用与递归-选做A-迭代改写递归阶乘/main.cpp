#include <iostream>
using namespace std;
int main() {
    int n;
    if (!(cin >> n) || n < 0 || n > 20) return 0;
    unsigned long long f = 1;
    for (int i = 2; i <= n; ++i) f *= i;
    cout << f << endl;
}
