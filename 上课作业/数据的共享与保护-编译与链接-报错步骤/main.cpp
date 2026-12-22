// 用 -DCASE=1..4 切换四种情况：
// 1：编译失败（少传参数）  2：编译、链接通过  3：编译通过、链接失败
// 4：提供 f 的定义，可与 CASE=3 的目标文件链接。默认 CASE=2 可直接编译运行。
#ifndef CASE
#define CASE 2
#endif

#if CASE == 1
int f(int, int);
int main() { return f(1); }

#elif CASE == 2
int f(int, int);
int main() { return 0; }

#elif CASE == 3
#include <iostream>
int f(int, int);
int main() { std::cout << f(1, 2) << '\n'; }

#elif CASE == 4
int f(int a, int b) { return a + b; }

#else
#error "Use -DCASE=1..4"
#endif
