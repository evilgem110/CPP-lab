#include <iostream>
#include <cstdlib>
using namespace std;

long long gcd(long long a, long long b)
{
    while (b != 0) {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

long long lcm(long long a, long long b)
{
    if (a == 0 || b == 0) return 0;
    return a / gcd(a, b) * b;
}

int main()
{
    int a, b;
    cin >> a >> b;
    long long x = abs((long long)a), y = abs((long long)b);
    cout << "gcd = " << gcd(x, y) << endl;
    cout << "lcm = " << lcm(x, y) << endl;
    return 0;
}
