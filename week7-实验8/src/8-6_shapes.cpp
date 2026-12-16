#include <iostream>
using namespace std;

const double PI = 3.141592653589793;

class Shape {
public:
    virtual double getArea() const = 0;
    virtual double getPerim() const = 0;
    virtual ~Shape() {}
};

class Rectangle : public Shape {
    double width, height;
public:
    Rectangle(double w, double h) : width(w), height(h) {}
    double getArea() const override { return width * height; }
    double getPerim() const override { return 2 * (width + height); }
};

class Circle : public Shape {
    double r;
public:
    Circle(double radius) : r(radius) {}
    double getArea() const override { return PI * r * r; }
    double getPerim() const override { return 2 * PI * r; }
};

void show(const Shape &s)
{
    cout << "area = " << s.getArea()
         << ", perimeter = " << s.getPerim() << endl;
}

int main()
{
    Rectangle rect(3, 4);
    Circle circle(3);
    cout << "Rectangle: ";
    show(rect);
    cout << "Circle: ";
    show(circle);
    return 0;
}
