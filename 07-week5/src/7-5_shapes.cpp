#include <iostream>
using namespace std;

class Shape {};

class Rectangle : public Shape {
    double width, height;
public:
    Rectangle(double w, double h) : width(w), height(h) {}
    double getArea() const { return width * height; }
};

class Circle : public Shape {
    double radius;
public:
    Circle(double r) : radius(r) {}
    double getArea() const { return 3.141592653589793 * radius * radius; }
};

class Square : public Rectangle {
public:
    Square(double side) : Rectangle(side, side) {}
};

int main()
{
    Rectangle r(3, 4);
    Circle c(2);
    Square s(5);
    cout << "Rectangle: " << r.getArea() << '\n';
    cout << "Circle: " << c.getArea() << '\n';
    cout << "Square: " << s.getArea() << '\n';
    return 0;
}
