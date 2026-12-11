#include <iostream>
using namespace std;

int getPower(int x, int y)
{
    if (y < 0) return 0;
    if (y == 0) return 1;
    int half = getPower(x, y / 2);
    if (y % 2 == 0) return half * half;
    return half * half * x;
}

double getPower(double x, int y)
{
    if (y == 0) return 1;
    double half = getPower(x, y / 2);
    if (y % 2 == 0) return half * half;
    if (y < 0) return half * half / x;
    return half * half * x;
}

int main()
{
    int a, m;
    double b;
    cin >> a >> b >> m;
    cout << getPower(a, m) << endl;
    if (b == 0 && m < 0)
        cout << "Undefined\n";
    else
        cout << getPower(b, m) << endl;
    return 0;
}
