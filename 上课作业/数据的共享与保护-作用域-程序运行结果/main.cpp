#include <iostream>
using namespace std;

int i = 1;

void f() {
    int i = 10;
    cout << i << ' ' << ::i << ' ';
}

int main() {
    f();
    cout << i << '\n';
}
