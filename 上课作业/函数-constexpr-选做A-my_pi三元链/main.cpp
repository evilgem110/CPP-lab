#include <iostream>
#include <iomanip>

constexpr double series(double x, double power, int i, int n) {
    return i >= n ? 0.0 :
        power / (2*i + 1) + series(x, -power*x*x, i+1, n);
}
constexpr double my_pi(int n = 50) {
    return 16 * series(1.0/5, 1.0/5, 0, n)
         - 4 * series(1.0/239, 1.0/239, 0, n);
}
int main() {
    constexpr double pi = my_pi();
    static_assert(pi > 3.1415926 && pi < 3.1415927, "pi");
    std::cout << std::setprecision(16) << pi << '\n';
}
