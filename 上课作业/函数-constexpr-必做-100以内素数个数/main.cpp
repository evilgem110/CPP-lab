#include <iostream>
constexpr bool prime(int x) {
    if (x < 2) return false;
    for (int i = 2; i*i <= x; ++i)
        if (x%i == 0) return false;
    return true;
}
constexpr int count() {
    int n = 0;
    for (int i = 2; i <= 100; ++i) if (prime(i)) ++n;
    return n;
}
static_assert(count() == 25, "prime count");
int main() { std::cout << count() << '\n'; }
