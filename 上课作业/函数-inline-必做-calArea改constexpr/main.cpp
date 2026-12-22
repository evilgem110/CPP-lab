#include <iostream>
#include <iomanip>
constexpr double PI = 3.14159265358979;
constexpr double calArea(double r) { return PI*r*r; }
int main() {
    constexpr double area = calArea(5);
    static_assert(area > 78.53 && area < 78.55, "area");
    std::cout << std::fixed << std::setprecision(2) << area << '\n';
}
