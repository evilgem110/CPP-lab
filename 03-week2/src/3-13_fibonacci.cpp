#include <iostream>
using namespace std;

unsigned long long fib(int n)
{
    if (n <= 2) return 1;
    static unsigned long long value[94] = {};
    if (value[n] == 0)
        value[n] = fib(n - 1) + fib(n - 2);
    return value[n];
}

int main()
{
    int n;
    cin >> n;
    if (n >= 1 && n <= 93)
        cout << fib(n) << endl;
    else
        cout << "Enter an index from 1 to 93\n";
    return 0;
}
