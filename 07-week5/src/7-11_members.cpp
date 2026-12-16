#include <iostream>
using namespace std;

class BaseClass {
public:
    void fn1() { cout << "BaseClass::fn1\n"; }
    void fn2() { cout << "BaseClass::fn2\n"; }
};

class DerivedClass : public BaseClass {
public:
    void fn1() { cout << "DerivedClass::fn1\n"; }
    void fn2() { cout << "DerivedClass::fn2\n"; }
};

int main()
{
    DerivedClass d;
    BaseClass *base = &d;
    DerivedClass *derived = &d;
    d.fn1();
    d.fn2();
    base->fn1();
    base->fn2();
    derived->fn1();
    derived->fn2();
    return 0;
}
