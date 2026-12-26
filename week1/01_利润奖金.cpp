#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double i, b;
    if (!(cin >> i)) return 0;
    if (i < 0) { cout << "利润不能为负数\n"; return 0; }
    if (i <= 100000) b = i * 0.1;
    else if (i <= 200000) b = 10000 + (i - 100000) * 0.075;
    else if (i <= 400000) b = 17500 + (i - 200000) * 0.05;
    else if (i <= 600000) b = 27500 + (i - 400000) * 0.03;
    else if (i <= 1000000) b = 33500 + (i - 600000) * 0.015;
    else b = 39500 + (i - 1000000) * 0.01;
    cout << fixed << setprecision(2) << b << '\n';
    return 0;
}
