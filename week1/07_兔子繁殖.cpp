#include <iostream>
using namespace std;
int main() {
    int a = 0, b = 1;
    cout << "Month\tPairs\tRabbits\n";
    for (int month = 1; month <= 20; month++) {
        cout << month << '\t' << b << '\t' << b * 2 << '\n';
        int c = a + b;
        a = b;
        b = c;
    }
    return 0;
}
