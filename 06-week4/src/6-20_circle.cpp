#include <iostream>
using namespace std;

class SimpleCircle {
    int *itsRadius;
public:
    SimpleCircle(int r = 0) : itsRadius(new int(r)) {}
    SimpleCircle(const SimpleCircle& c) : itsRadius(new int(*c.itsRadius)) {}
    ~SimpleCircle() { delete itsRadius; }

    SimpleCircle& operator=(const SimpleCircle& c)
    {
        *itsRadius = *c.itsRadius;
        return *this;
    }

    int getRadius() const { return *itsRadius; }
    void setRadius(int r) { *itsRadius = r; }
};

int main()
{
    SimpleCircle a(3), b(a), c;
    c = a;
    a.setRadius(5);
    b.setRadius(4);
    cout << "a: " << a.getRadius() << '\n';
    cout << "b: " << b.getRadius() << '\n';
    cout << "c: " << c.getRadius() << '\n';
    return 0;
}
