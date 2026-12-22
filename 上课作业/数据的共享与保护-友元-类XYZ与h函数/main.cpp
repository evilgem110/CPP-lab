#include <iostream>
using namespace std;


class X;

class Y {
public:
    void g(X *p);
};

class X {
    int i = 0;
    friend void Y::g(X *p);
    friend class Z;
    friend void h(X *p);
public:
    int value() const { return i; }
};

inline void Y::g(X *p) { ++p->i; }

class Z {
public:
    void f(X *p) { p->i += 5; }
};

inline void h(X *p) { p->i += 10; }


#include <iostream>
using namespace std;

int main() {
    X x;
    Y y;
    Z z;
    y.g(&x);
    cout << x.value() << '\n';
    z.f(&x);
    cout << x.value() << '\n';
    h(&x);
    cout << x.value() << '\n';
}
