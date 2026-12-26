#include <iostream>
using namespace std;
int main() {
    int n;
    if (!(cin >> n)) return 0;
    int a = n / 100, b = n / 10 % 10, c = n % 10;
    if (n < 100 || n > 999) cout << "请输入三位正整数\n";
    else if (a*a*a + b*b*b + c*c*c == n) cout << "是水仙花数\n";
    else cout << "不是水仙花数\n";
    cout << "所有三位水仙花数：";
    for (int i = 100; i <= 999; i++) {
        a = i / 100; b = i / 10 % 10; c = i % 10;
        if (a*a*a + b*b*b + c*c*c == i) cout << i << ' ';
    }
    cout << '\n';
    return 0;
}
