// 配合“运行栈全景图”的最小调用示例：先看 add(5, 7) 怎样被调用。
#include <iostream>

int add(int a, int b) { return a + b; }

int main() {
    std::cout << add(5, 7) << '\n';
}
