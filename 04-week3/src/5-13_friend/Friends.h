#ifndef FRIENDS_H
#define FRIENDS_H

class X;
class Y {
public:
    void g(X* x);
};

class X {
    int i = 0;
public:
    int getI() const { return i; }
    friend void Y::g(X*);
    friend class Z;
    friend void h(X*);
};

inline void Y::g(X* x) { x->i += 1; }

class Z {
public:
    void f(X* x) { x->i += 5; }
};

inline void h(X* x) { x->i += 10; }

#endif
