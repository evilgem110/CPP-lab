#include <iostream>
#include <climits>
using namespace std;

short divide(unsigned short a, unsigned short b)
{
    if (b == 0) return -1;
    return a / b;
}

int main()
{
    unsigned short a, b;
    cin >> a >> b;
    if (b != 0 && a / b > SHRT_MAX)
        cout << "Quotient out of range\n";
    else
        cout << divide(a, b) << endl;
    return 0;
}
