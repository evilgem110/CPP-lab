#include <iostream>
#include "Friends.h"
using namespace std;

int main()
{
    X x;
    Y y;
    Z z;
    cout << "Initial: " << x.getI() << '\n';
    y.g(&x);
    cout << "After g: " << x.getI() << '\n';
    z.f(&x);
    cout << "After f: " << x.getI() << '\n';
    h(&x);
    cout << "After h: " << x.getI() << '\n';
    return 0;
}
