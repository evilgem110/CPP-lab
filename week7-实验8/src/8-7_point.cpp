#include <iostream>
using namespace std;

class Point {
    int x, y;
public:
    Point(int a, int b) : x(a), y(b) {}

    Point &operator++() {
        ++x;
        ++y;
        return *this;
    }
    Point operator++(int) {
        Point old = *this;
        ++(*this);
        return old;
    }
    Point &operator--() {
        --x;
        --y;
        return *this;
    }
    Point operator--(int) {
        Point old = *this;
        --(*this);
        return old;
    }
    void show() const {
        cout << "(" << x << ", " << y << ")" << endl;
    }
};

int main()
{
    Point p(1, 2);
    cout << "p   = "; p.show();
    cout << "++p = "; (++p).show();
    cout << "p++ = "; (p++).show();
    cout << "p   = "; p.show();
    cout << "--p = "; (--p).show();
    cout << "p-- = "; (p--).show();
    cout << "p   = "; p.show();
    return 0;
}
