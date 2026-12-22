#include <iostream>
using namespace std;
int fac(int n) {
    cout << "enter " << n << endl;
    int result = n == 0 ? 1 : n * fac(n - 1);
    cout << "leave " << n << " -> " << result << endl;
    return result;
}
int main() { fac(4); }
