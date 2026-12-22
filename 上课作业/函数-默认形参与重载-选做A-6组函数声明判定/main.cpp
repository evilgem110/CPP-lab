// 用 g++ -std=c++17 -pedantic-errors -fsyntax-only -DCASE=1..6 main.cpp 逐项检查。
#ifndef CASE
#define CASE 1
#endif

#if CASE == 1
void f(int); void f(double);

#elif CASE == 2
void f(int); void f(int,int);

#elif CASE == 3
int f(int); double f(int);

#elif CASE == 4
void f(int x=1, int y);

#elif CASE == 5
void f(int); void f(int,int=0); void g(){ f(1); }

#elif CASE == 6
void f(int,double); void f(double,int); void g(){ f(1,1); }

#else
#error "Use -DCASE=1..6"
#endif

int main() { return 0; }
